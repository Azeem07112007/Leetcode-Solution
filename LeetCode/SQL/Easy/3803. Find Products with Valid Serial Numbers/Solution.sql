SELECT product_id,product_name,description
FROM products
WHERE REGEXP_LIKE(description,'(^|[^A-Za-z0-9])SN[0-9]{4}-[0-9]{4}([^A-Za-z0-9]|$)', 'c')
  AND NOT REGEXP_LIKE(description,'SN[0-9]{4}-[0-9]{4}SN', 'c')
ORDER BY product_id ASC;