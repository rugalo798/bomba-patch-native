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

// Function: sub_00127BD0
// Address: 0x127bd0 - 0x127d60
void sub_00127BD0_0x127bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127BD0_0x127bd0");
#endif

    switch (ctx->pc) {
        case 0x127c44u: goto label_127c44;
        case 0x127c64u: goto label_127c64;
        case 0x127c8cu: goto label_127c8c;
        case 0x127cbcu: goto label_127cbc;
        case 0x127cc4u: goto label_127cc4;
        case 0x127cf0u: goto label_127cf0;
        case 0x127d24u: goto label_127d24;
        case 0x127d3cu: goto label_127d3c;
        case 0x127d50u: goto label_127d50;
        default: break;
    }

    ctx->pc = 0x127bd0u;

    // 0x127bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x127bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x127bd4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x127bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x127bd8: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x127bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x127bdc: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x127bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x127be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x127be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x127be4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x127be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x127be8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x127be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127bec: 0x10a00058  beqz        $a1, . + 4 + (0x58 << 2)
    ctx->pc = 0x127BECu;
    {
        const bool branch_taken_0x127bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x127BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127BECu;
        // 0x127bf0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127bec) {
            ctx->pc = 0x127D50u;
            goto label_127d50;
        }
    }
    ctx->pc = 0x127BF4u;
    // 0x127bf4: 0x8ca8fffc  lw          $t0, -0x4($a1)
    ctx->pc = 0x127bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x127bf8: 0x24a6fff8  addiu       $a2, $a1, -0x8
    ctx->pc = 0x127bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x127bfc: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x127bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127c00: 0x2409fffc  addiu       $t1, $zero, -0x4
    ctx->pc = 0x127c00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x127c04: 0x1092824  and         $a1, $t0, $t1
    ctx->pc = 0x127c04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x127c08: 0xe5082b  sltu        $at, $a3, $a1
    ctx->pc = 0x127c08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x127c0c: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x127C0Cu;
    {
        const bool branch_taken_0x127c0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127c0c) {
            ctx->pc = 0x127CC4u;
            goto label_127cc4;
        }
    }
    ctx->pc = 0x127C14u;
    // 0x127c14: 0x31070002  andi        $a3, $t0, 0x2
    ctx->pc = 0x127c14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2);
    // 0x127c18: 0x14e0004d  bnez        $a3, . + 4 + (0x4D << 2)
    ctx->pc = 0x127C18u;
    {
        const bool branch_taken_0x127c18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x127c18) {
            ctx->pc = 0x127D50u;
            goto label_127d50;
        }
    }
    ctx->pc = 0x127C20u;
    // 0x127c20: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x127c20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127c24: 0xc55021  addu        $t2, $a2, $a1
    ctx->pc = 0x127c24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x127c28: 0x34e70001  ori         $a3, $a3, 0x1
    ctx->pc = 0x127c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1);
    // 0x127c2c: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x127c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x127c30: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x127c30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x127c34: 0x8d480004  lw          $t0, 0x4($t2)
    ctx->pc = 0x127c34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x127c38: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x127c38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x127c3c: 0x10e0002c  beqz        $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x127C3Cu;
    {
        const bool branch_taken_0x127c3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x127C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C3Cu;
        // 0x127c40: 0x1094824  and         $t1, $t0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c3c) {
            ctx->pc = 0x127CF0u;
            goto label_127cf0;
        }
    }
    ctx->pc = 0x127C44u;
label_127c44:
    // 0x127c44: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x127c44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x127c48: 0x1147003c  beq         $t2, $a3, . + 4 + (0x3C << 2)
    ctx->pc = 0x127C48u;
    {
        const bool branch_taken_0x127c48 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 7));
        if (branch_taken_0x127c48) {
            ctx->pc = 0x127D3Cu;
            goto label_127d3c;
        }
    }
    ctx->pc = 0x127C50u;
    // 0x127c50: 0x1493821  addu        $a3, $t2, $t1
    ctx->pc = 0x127c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x127c54: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x127c54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x127c58: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x127c58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x127c5c: 0x10e00031  beqz        $a3, . + 4 + (0x31 << 2)
    ctx->pc = 0x127C5Cu;
    {
        const bool branch_taken_0x127c5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x127C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127C5Cu;
        // 0x127c60: 0xad490004  sw          $t1, 0x4($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127c5c) {
            ctx->pc = 0x127D24u;
            goto label_127d24;
        }
    }
    ctx->pc = 0x127C64u;
label_127c64:
    // 0x127c64: 0x8c690040  lw          $t1, 0x40($v1)
    ctx->pc = 0x127c64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x127c68: 0x246a0038  addiu       $t2, $v1, 0x38
    ctx->pc = 0x127c68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x127c6c: 0x34a80001  ori         $t0, $a1, 0x1
    ctx->pc = 0x127c6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x127c70: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x127c70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x127c74: 0xacca000c  sw          $t2, 0xC($a2)
    ctx->pc = 0x127c74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 10));
    // 0x127c78: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x127c78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x127c7c: 0xac660040  sw          $a2, 0x40($v1)
    ctx->pc = 0x127c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 6));
    // 0x127c80: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x127c80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
    // 0x127c84: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x127c84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x127c88: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x127c88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_127c8c:
    // 0x127c8c: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x127c8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x127c90: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x127c90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x127c94: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x127c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x127c98: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x127c98u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x127c9c: 0x14a0002c  bnez        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x127C9Cu;
    {
        const bool branch_taken_0x127c9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x127c9c) {
            ctx->pc = 0x127D50u;
            goto label_127d50;
        }
    }
    ctx->pc = 0x127CA4u;
    // 0x127ca4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x127ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x127ca8: 0x30a50002  andi        $a1, $a1, 0x2
    ctx->pc = 0x127ca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x127cac: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x127CACu;
    {
        const bool branch_taken_0x127cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x127cac) {
            ctx->pc = 0x127D50u;
            goto label_127d50;
        }
    }
    ctx->pc = 0x127CB4u;
    // 0x127cb4: 0xc049e34  jal         func_1278D0
    ctx->pc = 0x127CB4u;
    SET_GPR_U32(ctx, 31, 0x127CBCu);
    ctx->pc = 0x127CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127CB4u;
    // 0x127cb8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1278D0u, 0x127CB4u, 0x127CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127CBCu;
label_127cbc:
    // 0x127cbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x127CBCu;
    {
        const bool branch_taken_0x127cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127cbc) {
            ctx->pc = 0x127CE8u;
            goto label_127ce8;
        }
    }
    ctx->pc = 0x127CC4u;
label_127cc4:
    // 0x127cc4: 0x520c2  srl         $a0, $a1, 3
    ctx->pc = 0x127cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x127cc8: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x127cc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
    // 0x127ccc: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x127cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x127cd0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x127cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x127cd4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x127cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x127cd8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x127cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x127cdc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x127cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x127ce0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x127ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x127ce4: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x127ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
label_127ce8:
    // 0x127ce8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x127CE8u;
    {
        const bool branch_taken_0x127ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127CE8u;
        // 0x127cec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127ce8) {
            ctx->pc = 0x127D54u;
            goto label_127d54;
        }
    }
    ctx->pc = 0x127CF0u;
label_127cf0:
    // 0x127cf0: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x127cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x127cf4: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x127cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x127cf8: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x127cf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x127cfc: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x127cfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x127d00: 0x7382f  dsubu       $a3, $zero, $a3
    ctx->pc = 0x127d00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) - GPR_U64(ctx, 7));
    // 0x127d04: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x127d04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x127d08: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x127d08u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x127d0c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x127d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x127d10: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x127d10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x127d14: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x127d14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x127d18: 0xad07000c  sw          $a3, 0xC($t0)
    ctx->pc = 0x127d18u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 7));
    // 0x127d1c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x127D1Cu;
    {
        const bool branch_taken_0x127d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D1Cu;
        // 0x127d20: 0xace80008  sw          $t0, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d1c) {
            ctx->pc = 0x127C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127c44;
        }
    }
    ctx->pc = 0x127D24u;
label_127d24:
    // 0x127d24: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x127d24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x127d28: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x127d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x127d2c: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x127d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x127d30: 0xad07000c  sw          $a3, 0xC($t0)
    ctx->pc = 0x127d30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 7));
    // 0x127d34: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x127D34u;
    {
        const bool branch_taken_0x127d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D34u;
        // 0x127d38: 0xace80008  sw          $t0, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d34) {
            ctx->pc = 0x127C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127c64;
        }
    }
    ctx->pc = 0x127D3Cu;
label_127d3c:
    // 0x127d3c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x127d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x127d40: 0x34a70001  ori         $a3, $a1, 0x1
    ctx->pc = 0x127d40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x127d44: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x127d44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x127d48: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x127D48u;
    {
        const bool branch_taken_0x127d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D48u;
        // 0x127d4c: 0xac660030  sw          $a2, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d48) {
            ctx->pc = 0x127C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127c8c;
        }
    }
    ctx->pc = 0x127D50u;
label_127d50:
    // 0x127d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x127d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_127d54:
    // 0x127d54: 0x3e00008  jr          $ra
    ctx->pc = 0x127D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D54u;
        // 0x127d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127D5Cu;
    // 0x127d5c: 0x0  nop
    ctx->pc = 0x127d5cu;
    // NOP
    ctx->pc = 0x127d60u;
}
