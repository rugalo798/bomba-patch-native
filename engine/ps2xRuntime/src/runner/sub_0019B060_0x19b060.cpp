#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0019B060
// Address: 0x19b060 - 0x19b250
void sub_0019B060_0x19b060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B060_0x19b060");
#endif

    switch (ctx->pc) {
        case 0x19b0bcu: goto label_19b0bc;
        case 0x19b120u: goto label_19b120;
        case 0x19b1a0u: goto label_19b1a0;
        default: break;
    }

    ctx->pc = 0x19b060u;

    // 0x19b060: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x19b060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19b064: 0x4a00075  bltz        $a1, . + 4 + (0x75 << 2)
    ctx->pc = 0x19B064u;
    {
        const bool branch_taken_0x19b064 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x19b064) {
            ctx->pc = 0x19B23Cu;
            goto label_19b23c;
        }
    }
    ctx->pc = 0x19B06Cu;
    // 0x19b06c: 0x28a10060  slti        $at, $a1, 0x60
    ctx->pc = 0x19b06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x19b070: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x19B070u;
    {
        const bool branch_taken_0x19b070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b070) {
            ctx->pc = 0x19B0BCu;
            goto label_19b0bc;
        }
    }
    ctx->pc = 0x19B078u;
    // 0x19b078: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x19b078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19b07c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x19b07cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19b080: 0x3010  mfhi        $a2
    ctx->pc = 0x19b080u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x19b084: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x19b084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x19b088: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x19b088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x19b08c: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x19b08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19b090: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x19b090u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x19b094: 0x0  nop
    ctx->pc = 0x19b094u;
    // NOP
    // 0x19b098: 0x1810  mfhi        $v1
    ctx->pc = 0x19b098u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19b09c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x19b09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b0a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x19b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x19b0a4: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x19b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b0a8: 0xc35021  addu        $t2, $a2, $v1
    ctx->pc = 0x19b0a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19b0ac: 0x254b0007  addiu       $t3, $t2, 0x7
    ctx->pc = 0x19b0acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x19b0b0: 0x25480001  addiu       $t0, $t2, 0x1
    ctx->pc = 0x19b0b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x19b0b4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x19B0B4u;
    {
        const bool branch_taken_0x19b0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0B4u;
        // 0x19b0b8: 0x25690001  addiu       $t1, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0b4) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B0BCu;
label_19b0bc:
    // 0x19b0bc: 0x28a100a0  slti        $at, $a1, 0xA0
    ctx->pc = 0x19b0bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x19b0c0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x19B0C0u;
    {
        const bool branch_taken_0x19b0c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b0c0) {
            ctx->pc = 0x19B120u;
            goto label_19b120;
        }
    }
    ctx->pc = 0x19B0C8u;
    // 0x19b0c8: 0x24a3ffa0  addiu       $v1, $a1, -0x60
    ctx->pc = 0x19b0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967200));
    // 0x19b0cc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B0CCu;
    {
        const bool branch_taken_0x19b0cc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0CCu;
        // 0x19b0d0: 0x30670003  andi        $a3, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0cc) {
            ctx->pc = 0x19B0E0u;
            goto label_19b0e0;
        }
    }
    ctx->pc = 0x19B0D4u;
    // 0x19b0d4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x19B0D4u;
    {
        const bool branch_taken_0x19b0d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b0d4) {
            ctx->pc = 0x19B0E0u;
            goto label_19b0e0;
        }
    }
    ctx->pc = 0x19B0DCu;
    // 0x19b0dc: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x19b0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_19b0e0:
    // 0x19b0e0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B0E0u;
    {
        const bool branch_taken_0x19b0e0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0E0u;
        // 0x19b0e4: 0x33083  sra         $a2, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0e0) {
            ctx->pc = 0x19B0F0u;
            goto label_19b0f0;
        }
    }
    ctx->pc = 0x19B0E8u;
    // 0x19b0e8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x19b0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x19b0ec: 0x33083  sra         $a2, $v1, 2
    ctx->pc = 0x19b0ecu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
label_19b0f0:
    // 0x19b0f0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x19b0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19b0f4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b0f8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x19b0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x19b0fc: 0x24aa0077  addiu       $t2, $a1, 0x77
    ctx->pc = 0x19b0fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 119));
    // 0x19b100: 0x254b0004  addiu       $t3, $t2, 0x4
    ctx->pc = 0x19b100u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x19b104: 0x25480001  addiu       $t0, $t2, 0x1
    ctx->pc = 0x19b104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x19b108: 0x14e30046  bne         $a3, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x19B108u;
    {
        const bool branch_taken_0x19b108 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x19B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B108u;
        // 0x19b10c: 0x25690001  addiu       $t1, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b108) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B110u;
    // 0x19b110: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x19b110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x19b114: 0x664023  subu        $t0, $v1, $a2
    ctx->pc = 0x19b114u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x19b118: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x19B118u;
    {
        const bool branch_taken_0x19b118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B118u;
        // 0x19b11c: 0x25090007  addiu       $t1, $t0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b118) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B120u;
label_19b120:
    // 0x19b120: 0x28a100b8  slti        $at, $a1, 0xB8
    ctx->pc = 0x19b120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)184) ? 1 : 0);
    // 0x19b124: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x19B124u;
    {
        const bool branch_taken_0x19b124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b124) {
            ctx->pc = 0x19B1A0u;
            goto label_19b1a0;
        }
    }
    ctx->pc = 0x19B12Cu;
    // 0x19b12c: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x19b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x19b130: 0x24a8ff60  addiu       $t0, $a1, -0xA0
    ctx->pc = 0x19b130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    // 0x19b134: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x19b134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x19b138: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x19b138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19b13c: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x19b13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19b140: 0x82fc2  srl         $a1, $t0, 31
    ctx->pc = 0x19b140u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x19b144: 0x0  nop
    ctx->pc = 0x19b144u;
    // NOP
    // 0x19b148: 0x1810  mfhi        $v1
    ctx->pc = 0x19b148u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19b14c: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x19b14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b150: 0x106001a  div         $zero, $t0, $a2
    ctx->pc = 0x19b150u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19b154: 0x1810  mfhi        $v1
    ctx->pc = 0x19b154u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19b158: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x19b158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b15c: 0xc32823  subu        $a1, $a2, $v1
    ctx->pc = 0x19b15cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19b160: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19b160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19b164: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x19b164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x19b168: 0x246800bb  addiu       $t0, $v1, 0xBB
    ctx->pc = 0x19b168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 187));
    // 0x19b16c: 0x250a0004  addiu       $t2, $t0, 0x4
    ctx->pc = 0x19b16cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x19b170: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x19b170u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x19b174: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B174u;
    {
        const bool branch_taken_0x19b174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x19B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B174u;
        // 0x19b178: 0x254b0001  addiu       $t3, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b174) {
            ctx->pc = 0x19B184u;
            goto label_19b184;
        }
    }
    ctx->pc = 0x19B17Cu;
    // 0x19b17c: 0x24ea0077  addiu       $t2, $a3, 0x77
    ctx->pc = 0x19b17cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 119));
    // 0x19b180: 0x254b0001  addiu       $t3, $t2, 0x1
    ctx->pc = 0x19b180u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_19b184:
    // 0x19b184: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b188: 0x14e30026  bne         $a3, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x19B188u;
    {
        const bool branch_taken_0x19b188 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x19b188) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B190u;
    // 0x19b190: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x19b190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b194: 0x655823  subu        $t3, $v1, $a1
    ctx->pc = 0x19b194u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b198: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x19B198u;
    {
        const bool branch_taken_0x19b198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B198u;
        // 0x19b19c: 0x25690001  addiu       $t1, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b198) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B1A0u;
label_19b1a0:
    // 0x19b1a0: 0x28a100d0  slti        $at, $a1, 0xD0
    ctx->pc = 0x19b1a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)208) ? 1 : 0);
    // 0x19b1a4: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x19B1A4u;
    {
        const bool branch_taken_0x19b1a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b1a4) {
            ctx->pc = 0x19B23Cu;
            goto label_19b23c;
        }
    }
    ctx->pc = 0x19B1ACu;
    // 0x19b1ac: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x19b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x19b1b0: 0x24a9ff48  addiu       $t1, $a1, -0xB8
    ctx->pc = 0x19b1b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967112));
    // 0x19b1b4: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x19b1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x19b1b8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x19b1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19b1bc: 0x690018  mult        $zero, $v1, $t1
    ctx->pc = 0x19b1bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19b1c0: 0x937c2  srl         $a2, $t1, 31
    ctx->pc = 0x19b1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
    // 0x19b1c4: 0x0  nop
    ctx->pc = 0x19b1c4u;
    // NOP
    // 0x19b1c8: 0x2810  mfhi        $a1
    ctx->pc = 0x19b1c8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19b1cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19b1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b1d0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x19b1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19b1d4: 0x653823  subu        $a3, $v1, $a1
    ctx->pc = 0x19b1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b1d8: 0x128001a  div         $zero, $t1, $t0
    ctx->pc = 0x19b1d8u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19b1dc: 0x1810  mfhi        $v1
    ctx->pc = 0x19b1dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19b1e0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x19b1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b1e4: 0xc32823  subu        $a1, $a2, $v1
    ctx->pc = 0x19b1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19b1e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19b1ec: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x19b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x19b1f0: 0x246900d3  addiu       $t1, $v1, 0xD3
    ctx->pc = 0x19b1f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 211));
    // 0x19b1f4: 0x252b0004  addiu       $t3, $t1, 0x4
    ctx->pc = 0x19b1f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x19b1f8: 0x25280001  addiu       $t0, $t1, 0x1
    ctx->pc = 0x19b1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x19b1fc: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B1FCu;
    {
        const bool branch_taken_0x19b1fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x19B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1FCu;
        // 0x19b200: 0x256a0001  addiu       $t2, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b1fc) {
            ctx->pc = 0x19B20Cu;
            goto label_19b20c;
        }
    }
    ctx->pc = 0x19B204u;
    // 0x19b204: 0x24eb00b7  addiu       $t3, $a3, 0xB7
    ctx->pc = 0x19b204u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 183));
    // 0x19b208: 0x256a0001  addiu       $t2, $t3, 0x1
    ctx->pc = 0x19b208u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_19b20c:
    // 0x19b20c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b210: 0x14e30004  bne         $a3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B210u;
    {
        const bool branch_taken_0x19b210 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x19b210) {
            ctx->pc = 0x19B224u;
            goto label_19b224;
        }
    }
    ctx->pc = 0x19B218u;
    // 0x19b218: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x19b218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19b21c: 0x655023  subu        $t2, $v1, $a1
    ctx->pc = 0x19b21cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b220: 0x25480001  addiu       $t0, $t2, 0x1
    ctx->pc = 0x19b220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_19b224:
    // 0x19b224: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B224u;
    {
        const bool branch_taken_0x19b224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b224) {
            ctx->pc = 0x19B23Cu;
            goto label_19b23c;
        }
    }
    ctx->pc = 0x19B22Cu;
    // 0x19b22c: 0xa48b0000  sh          $t3, 0x0($a0)
    ctx->pc = 0x19b22cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x19b230: 0xa48a0004  sh          $t2, 0x4($a0)
    ctx->pc = 0x19b230u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 10));
    // 0x19b234: 0xa4890002  sh          $t1, 0x2($a0)
    ctx->pc = 0x19b234u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 9));
    // 0x19b238: 0xa4880006  sh          $t0, 0x6($a0)
    ctx->pc = 0x19b238u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 8));
label_19b23c:
    // 0x19b23c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B244u;
    // 0x19b244: 0x0  nop
    ctx->pc = 0x19b244u;
    // NOP
    // 0x19b248: 0x0  nop
    ctx->pc = 0x19b248u;
    // NOP
    // 0x19b24c: 0x0  nop
    ctx->pc = 0x19b24cu;
    // NOP
    ctx->pc = 0x19b250u;
}
