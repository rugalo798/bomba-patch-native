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

// Function: sub_0014FA20
// Address: 0x14fa20 - 0x150010
void sub_0014FA20_0x14fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FA20_0x14fa20");
#endif

    switch (ctx->pc) {
        case 0x14fa80u: goto label_14fa80;
        case 0x14faa4u: goto label_14faa4;
        case 0x14fac4u: goto label_14fac4;
        case 0x14fae8u: goto label_14fae8;
        case 0x14fb08u: goto label_14fb08;
        case 0x14fb2cu: goto label_14fb2c;
        case 0x14fb4cu: goto label_14fb4c;
        case 0x14fb70u: goto label_14fb70;
        case 0x14fb94u: goto label_14fb94;
        case 0x14fbb0u: goto label_14fbb0;
        case 0x14fbd0u: goto label_14fbd0;
        case 0x14fbecu: goto label_14fbec;
        case 0x14fc0cu: goto label_14fc0c;
        case 0x14fc28u: goto label_14fc28;
        case 0x14fc48u: goto label_14fc48;
        case 0x14fc64u: goto label_14fc64;
        case 0x14fc88u: goto label_14fc88;
        case 0x14fca8u: goto label_14fca8;
        case 0x14fcc8u: goto label_14fcc8;
        case 0x14fce8u: goto label_14fce8;
        case 0x14fd08u: goto label_14fd08;
        case 0x14fd28u: goto label_14fd28;
        case 0x14fd48u: goto label_14fd48;
        case 0x14fd68u: goto label_14fd68;
        case 0x14fd88u: goto label_14fd88;
        case 0x14fda8u: goto label_14fda8;
        case 0x14fdc8u: goto label_14fdc8;
        case 0x14fde8u: goto label_14fde8;
        case 0x14fe54u: goto label_14fe54;
        case 0x14fe90u: goto label_14fe90;
        case 0x14fea0u: goto label_14fea0;
        case 0x14ff00u: goto label_14ff00;
        case 0x14ff70u: goto label_14ff70;
        case 0x14ff8cu: goto label_14ff8c;
        case 0x14ff98u: goto label_14ff98;
        case 0x14ffd0u: goto label_14ffd0;
        case 0x150004u: goto label_150004;
        default: break;
    }

    ctx->pc = 0x14fa20u;

    // 0x14fa20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14fa24: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fa28: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x14fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14fa2c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14fa30: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x14fa30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14fa34: 0x2463cf30  addiu       $v1, $v1, -0x30D0
    ctx->pc = 0x14fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954800));
    // 0x14fa38: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x14fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fa3c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fa40: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x14fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x14fa44: 0xaca30024  sw          $v1, 0x24($a1)
    ctx->pc = 0x14fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 3));
    // 0x14fa48: 0x8ca30030  lw          $v1, 0x30($a1)
    ctx->pc = 0x14fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x14fa4c: 0xaca30038  sw          $v1, 0x38($a1)
    ctx->pc = 0x14fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 3));
    // 0x14fa50: 0x90a30012  lbu         $v1, 0x12($a1)
    ctx->pc = 0x14fa50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x14fa54: 0x1460014d  bnez        $v1, . + 4 + (0x14D << 2)
    ctx->pc = 0x14FA54u;
    {
        const bool branch_taken_0x14fa54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA54u;
        // 0x14fa58: 0x24a60014  addiu       $a2, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa54) {
            ctx->pc = 0x14FF8Cu;
            goto label_14ff8c;
        }
    }
    ctx->pc = 0x14FA5Cu;
    // 0x14fa5c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x14fa5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14fa60: 0x90a70004  lbu         $a3, 0x4($a1)
    ctx->pc = 0x14fa60u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x14fa64: 0x601827  not         $v1, $v1
    ctx->pc = 0x14fa64u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x14fa68: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x14fa68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14fa6c: 0x24e3ff80  addiu       $v1, $a3, -0x80
    ctx->pc = 0x14fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967168));
    // 0x14fa70: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FA70u;
    {
        const bool branch_taken_0x14fa70 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x14fa70) {
            ctx->pc = 0x14FA80u;
            goto label_14fa80;
        }
    }
    ctx->pc = 0x14FA78u;
    // 0x14fa78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14FA78u;
    {
        const bool branch_taken_0x14fa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA78u;
        // 0x14fa7c: 0x28610026  slti        $at, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa78) {
            ctx->pc = 0x14FA88u;
            goto label_14fa88;
        }
    }
    ctx->pc = 0x14FA80u;
label_14fa80:
    // 0x14fa80: 0x31823  negu        $v1, $v1
    ctx->pc = 0x14fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x14fa84: 0x28610026  slti        $at, $v1, 0x26
    ctx->pc = 0x14fa84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
label_14fa88:
    // 0x14fa88: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FA88u;
    {
        const bool branch_taken_0x14fa88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fa88) {
            ctx->pc = 0x14FAA4u;
            goto label_14faa4;
        }
    }
    ctx->pc = 0x14FA90u;
    // 0x14fa90: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x14fa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14fa94: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14fa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fa98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14fa98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14fa9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FA9Cu;
    {
        const bool branch_taken_0x14fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA9Cu;
        // 0x14faa0: 0x2463ff80  addiu       $v1, $v1, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa9c) {
            ctx->pc = 0x14FAA8u;
            goto label_14faa8;
        }
    }
    ctx->pc = 0x14FAA4u;
label_14faa4:
    // 0x14faa4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14faa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14faa8:
    // 0x14faa8: 0x90a70005  lbu         $a3, 0x5($a1)
    ctx->pc = 0x14faa8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x14faac: 0x35c3c  dsll32      $t3, $v1, 16
    ctx->pc = 0x14faacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fab0: 0x24e3ff80  addiu       $v1, $a3, -0x80
    ctx->pc = 0x14fab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967168));
    // 0x14fab4: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FAB4u;
    {
        const bool branch_taken_0x14fab4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x14FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAB4u;
        // 0x14fab8: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fab4) {
            ctx->pc = 0x14FAC4u;
            goto label_14fac4;
        }
    }
    ctx->pc = 0x14FABCu;
    // 0x14fabc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14FABCu;
    {
        const bool branch_taken_0x14fabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FABCu;
        // 0x14fac0: 0x28610026  slti        $at, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fabc) {
            ctx->pc = 0x14FACCu;
            goto label_14facc;
        }
    }
    ctx->pc = 0x14FAC4u;
label_14fac4:
    // 0x14fac4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x14fac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x14fac8: 0x28610026  slti        $at, $v1, 0x26
    ctx->pc = 0x14fac8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
label_14facc:
    // 0x14facc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FACCu;
    {
        const bool branch_taken_0x14facc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14facc) {
            ctx->pc = 0x14FAE8u;
            goto label_14fae8;
        }
    }
    ctx->pc = 0x14FAD4u;
    // 0x14fad4: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x14fad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14fad8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14fad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fadc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14fadcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14fae0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FAE0u;
    {
        const bool branch_taken_0x14fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAE0u;
        // 0x14fae4: 0x2463ff80  addiu       $v1, $v1, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fae0) {
            ctx->pc = 0x14FAECu;
            goto label_14faec;
        }
    }
    ctx->pc = 0x14FAE8u;
label_14fae8:
    // 0x14fae8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14faec:
    // 0x14faec: 0x90a70002  lbu         $a3, 0x2($a1)
    ctx->pc = 0x14faecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14faf0: 0x3543c  dsll32      $t2, $v1, 16
    ctx->pc = 0x14faf0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14faf4: 0x24e3ff80  addiu       $v1, $a3, -0x80
    ctx->pc = 0x14faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967168));
    // 0x14faf8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FAF8u;
    {
        const bool branch_taken_0x14faf8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x14FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAF8u;
        // 0x14fafc: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14faf8) {
            ctx->pc = 0x14FB08u;
            goto label_14fb08;
        }
    }
    ctx->pc = 0x14FB00u;
    // 0x14fb00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14FB00u;
    {
        const bool branch_taken_0x14fb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB00u;
        // 0x14fb04: 0x28610026  slti        $at, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb00) {
            ctx->pc = 0x14FB10u;
            goto label_14fb10;
        }
    }
    ctx->pc = 0x14FB08u;
label_14fb08:
    // 0x14fb08: 0x31823  negu        $v1, $v1
    ctx->pc = 0x14fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x14fb0c: 0x28610026  slti        $at, $v1, 0x26
    ctx->pc = 0x14fb0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
label_14fb10:
    // 0x14fb10: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FB10u;
    {
        const bool branch_taken_0x14fb10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fb10) {
            ctx->pc = 0x14FB2Cu;
            goto label_14fb2c;
        }
    }
    ctx->pc = 0x14FB18u;
    // 0x14fb18: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x14fb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14fb1c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14fb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fb20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14fb20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14fb24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FB24u;
    {
        const bool branch_taken_0x14fb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB24u;
        // 0x14fb28: 0x2463ff80  addiu       $v1, $v1, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb24) {
            ctx->pc = 0x14FB30u;
            goto label_14fb30;
        }
    }
    ctx->pc = 0x14FB2Cu;
label_14fb2c:
    // 0x14fb2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fb2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fb30:
    // 0x14fb30: 0x90a70003  lbu         $a3, 0x3($a1)
    ctx->pc = 0x14fb30u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x14fb34: 0x34c3c  dsll32      $t1, $v1, 16
    ctx->pc = 0x14fb34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fb38: 0x24e3ff80  addiu       $v1, $a3, -0x80
    ctx->pc = 0x14fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967168));
    // 0x14fb3c: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FB3Cu;
    {
        const bool branch_taken_0x14fb3c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x14FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB3Cu;
        // 0x14fb40: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb3c) {
            ctx->pc = 0x14FB4Cu;
            goto label_14fb4c;
        }
    }
    ctx->pc = 0x14FB44u;
    // 0x14fb44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14FB44u;
    {
        const bool branch_taken_0x14fb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB44u;
        // 0x14fb48: 0x28610026  slti        $at, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb44) {
            ctx->pc = 0x14FB54u;
            goto label_14fb54;
        }
    }
    ctx->pc = 0x14FB4Cu;
label_14fb4c:
    // 0x14fb4c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x14fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x14fb50: 0x28610026  slti        $at, $v1, 0x26
    ctx->pc = 0x14fb50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
label_14fb54:
    // 0x14fb54: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FB54u;
    {
        const bool branch_taken_0x14fb54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fb54) {
            ctx->pc = 0x14FB70u;
            goto label_14fb70;
        }
    }
    ctx->pc = 0x14FB5Cu;
    // 0x14fb5c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x14fb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14fb60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14fb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fb64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14fb64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14fb68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FB68u;
    {
        const bool branch_taken_0x14fb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB68u;
        // 0x14fb6c: 0x2463ff80  addiu       $v1, $v1, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb68) {
            ctx->pc = 0x14FB74u;
            goto label_14fb74;
        }
    }
    ctx->pc = 0x14FB70u;
label_14fb70:
    // 0x14fb70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fb70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fb74:
    // 0x14fb74: 0xb3c3c  dsll32      $a3, $t3, 16
    ctx->pc = 0x14fb74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) << (32 + 16));
    // 0x14fb78: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x14fb78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14fb7c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14fb7cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14fb80: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14FB80u;
    {
        const bool branch_taken_0x14fb80 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x14FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB80u;
        // 0x14fb84: 0x8443f  dsra32      $t0, $t0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb80) {
            ctx->pc = 0x14FB94u;
            goto label_14fb94;
        }
    }
    ctx->pc = 0x14FB88u;
    // 0x14fb88: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x14fb88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x14fb8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FB8Cu;
    {
        const bool branch_taken_0x14fb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB8Cu;
        // 0x14fb90: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb8c) {
            ctx->pc = 0x14FB98u;
            goto label_14fb98;
        }
    }
    ctx->pc = 0x14FB94u;
label_14fb94:
    // 0x14fb94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fb94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fb98:
    // 0x14fb98: 0x4e10005  bgez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x14FB98u;
    {
        const bool branch_taken_0x14fb98 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x14FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB98u;
        // 0x14fb9c: 0xa0c3003d  sb          $v1, 0x3D($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 61), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb98) {
            ctx->pc = 0x14FBB0u;
            goto label_14fbb0;
        }
    }
    ctx->pc = 0x14FBA0u;
    // 0x14fba0: 0x71823  negu        $v1, $a3
    ctx->pc = 0x14fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x14fba4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14fba8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FBA8u;
    {
        const bool branch_taken_0x14fba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBA8u;
        // 0x14fbac: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fba8) {
            ctx->pc = 0x14FBB4u;
            goto label_14fbb4;
        }
    }
    ctx->pc = 0x14FBB0u;
label_14fbb0:
    // 0x14fbb0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fbb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fbb4:
    // 0x14fbb4: 0xa3c3c  dsll32      $a3, $t2, 16
    ctx->pc = 0x14fbb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) << (32 + 16));
    // 0x14fbb8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14fbb8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14fbbc: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14FBBCu;
    {
        const bool branch_taken_0x14fbbc = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x14FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBBCu;
        // 0x14fbc0: 0xa0c3003c  sb          $v1, 0x3C($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbbc) {
            ctx->pc = 0x14FBD0u;
            goto label_14fbd0;
        }
    }
    ctx->pc = 0x14FBC4u;
    // 0x14fbc4: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x14fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x14fbc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FBC8u;
    {
        const bool branch_taken_0x14fbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBC8u;
        // 0x14fbcc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbc8) {
            ctx->pc = 0x14FBD4u;
            goto label_14fbd4;
        }
    }
    ctx->pc = 0x14FBD0u;
label_14fbd0:
    // 0x14fbd0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fbd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fbd4:
    // 0x14fbd4: 0x4e10005  bgez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x14FBD4u;
    {
        const bool branch_taken_0x14fbd4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x14FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBD4u;
        // 0x14fbd8: 0xa0c3003f  sb          $v1, 0x3F($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 63), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbd4) {
            ctx->pc = 0x14FBECu;
            goto label_14fbec;
        }
    }
    ctx->pc = 0x14FBDCu;
    // 0x14fbdc: 0x71823  negu        $v1, $a3
    ctx->pc = 0x14fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x14fbe0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14fbe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FBE4u;
    {
        const bool branch_taken_0x14fbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBE4u;
        // 0x14fbe8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbe4) {
            ctx->pc = 0x14FBF0u;
            goto label_14fbf0;
        }
    }
    ctx->pc = 0x14FBECu;
label_14fbec:
    // 0x14fbec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fbecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fbf0:
    // 0x14fbf0: 0x93c3c  dsll32      $a3, $t1, 16
    ctx->pc = 0x14fbf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 16));
    // 0x14fbf4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14fbf4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14fbf8: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14FBF8u;
    {
        const bool branch_taken_0x14fbf8 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x14FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBF8u;
        // 0x14fbfc: 0xa0c3003e  sb          $v1, 0x3E($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 62), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbf8) {
            ctx->pc = 0x14FC0Cu;
            goto label_14fc0c;
        }
    }
    ctx->pc = 0x14FC00u;
    // 0x14fc00: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x14fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x14fc04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FC04u;
    {
        const bool branch_taken_0x14fc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC04u;
        // 0x14fc08: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc04) {
            ctx->pc = 0x14FC10u;
            goto label_14fc10;
        }
    }
    ctx->pc = 0x14FC0Cu;
label_14fc0c:
    // 0x14fc0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fc0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fc10:
    // 0x14fc10: 0x4e10005  bgez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x14FC10u;
    {
        const bool branch_taken_0x14fc10 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x14FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC10u;
        // 0x14fc14: 0xa0c30041  sb          $v1, 0x41($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc10) {
            ctx->pc = 0x14FC28u;
            goto label_14fc28;
        }
    }
    ctx->pc = 0x14FC18u;
    // 0x14fc18: 0x71823  negu        $v1, $a3
    ctx->pc = 0x14fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x14fc1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14fc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14fc20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FC20u;
    {
        const bool branch_taken_0x14fc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC20u;
        // 0x14fc24: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc20) {
            ctx->pc = 0x14FC2Cu;
            goto label_14fc2c;
        }
    }
    ctx->pc = 0x14FC28u;
label_14fc28:
    // 0x14fc28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fc28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fc2c:
    // 0x14fc2c: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x14fc2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x14fc30: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14fc30u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14fc34: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14FC34u;
    {
        const bool branch_taken_0x14fc34 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x14FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC34u;
        // 0x14fc38: 0xa0c30040  sb          $v1, 0x40($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 64), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc34) {
            ctx->pc = 0x14FC48u;
            goto label_14fc48;
        }
    }
    ctx->pc = 0x14FC3Cu;
    // 0x14fc3c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x14fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x14fc40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FC40u;
    {
        const bool branch_taken_0x14fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC40u;
        // 0x14fc44: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc40) {
            ctx->pc = 0x14FC4Cu;
            goto label_14fc4c;
        }
    }
    ctx->pc = 0x14FC48u;
label_14fc48:
    // 0x14fc48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fc48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fc4c:
    // 0x14fc4c: 0x4e10005  bgez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x14FC4Cu;
    {
        const bool branch_taken_0x14fc4c = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x14FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC4Cu;
        // 0x14fc50: 0xa0c30043  sb          $v1, 0x43($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 67), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc4c) {
            ctx->pc = 0x14FC64u;
            goto label_14fc64;
        }
    }
    ctx->pc = 0x14FC54u;
    // 0x14fc54: 0x71823  negu        $v1, $a3
    ctx->pc = 0x14fc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x14fc58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14fc5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FC5Cu;
    {
        const bool branch_taken_0x14fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC5Cu;
        // 0x14fc60: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc5c) {
            ctx->pc = 0x14FC68u;
            goto label_14fc68;
        }
    }
    ctx->pc = 0x14FC64u;
label_14fc64:
    // 0x14fc64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14fc64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fc68:
    // 0x14fc68: 0xa0c30042  sb          $v1, 0x42($a2)
    ctx->pc = 0x14fc68u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x14fc6c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x14fc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x14fc70: 0x339c3  sra         $a3, $v1, 7
    ctx->pc = 0x14fc70u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 7));
    // 0x14fc74: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fc74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fc78: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FC78u;
    {
        const bool branch_taken_0x14fc78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fc78) {
            ctx->pc = 0x14FC88u;
            goto label_14fc88;
        }
    }
    ctx->pc = 0x14FC80u;
    // 0x14fc80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FC80u;
    {
        const bool branch_taken_0x14fc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC80u;
        // 0x14fc84: 0x90a70007  lbu         $a3, 0x7($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc80) {
            ctx->pc = 0x14FC8Cu;
            goto label_14fc8c;
        }
    }
    ctx->pc = 0x14FC88u;
label_14fc88:
    // 0x14fc88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fc88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fc8c:
    // 0x14fc8c: 0xa0c70033  sb          $a3, 0x33($a2)
    ctx->pc = 0x14fc8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 51), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fc90: 0x33943  sra         $a3, $v1, 5
    ctx->pc = 0x14fc90u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 5));
    // 0x14fc94: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fc94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fc98: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FC98u;
    {
        const bool branch_taken_0x14fc98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fc98) {
            ctx->pc = 0x14FCA8u;
            goto label_14fca8;
        }
    }
    ctx->pc = 0x14FCA0u;
    // 0x14fca0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FCA0u;
    {
        const bool branch_taken_0x14fca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCA0u;
        // 0x14fca4: 0x90a70006  lbu         $a3, 0x6($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fca0) {
            ctx->pc = 0x14FCACu;
            goto label_14fcac;
        }
    }
    ctx->pc = 0x14FCA8u;
label_14fca8:
    // 0x14fca8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fcac:
    // 0x14fcac: 0xa0c70031  sb          $a3, 0x31($a2)
    ctx->pc = 0x14fcacu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fcb0: 0x33903  sra         $a3, $v1, 4
    ctx->pc = 0x14fcb0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 4));
    // 0x14fcb4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fcb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fcb8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FCB8u;
    {
        const bool branch_taken_0x14fcb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fcb8) {
            ctx->pc = 0x14FCC8u;
            goto label_14fcc8;
        }
    }
    ctx->pc = 0x14FCC0u;
    // 0x14fcc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FCC0u;
    {
        const bool branch_taken_0x14fcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCC0u;
        // 0x14fcc4: 0x90a70008  lbu         $a3, 0x8($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fcc0) {
            ctx->pc = 0x14FCCCu;
            goto label_14fccc;
        }
    }
    ctx->pc = 0x14FCC8u;
label_14fcc8:
    // 0x14fcc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fcc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fccc:
    // 0x14fccc: 0xa0c70030  sb          $a3, 0x30($a2)
    ctx->pc = 0x14fcccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 48), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fcd0: 0x33983  sra         $a3, $v1, 6
    ctx->pc = 0x14fcd0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 6));
    // 0x14fcd4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fcd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fcd8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FCD8u;
    {
        const bool branch_taken_0x14fcd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fcd8) {
            ctx->pc = 0x14FCE8u;
            goto label_14fce8;
        }
    }
    ctx->pc = 0x14FCE0u;
    // 0x14fce0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FCE0u;
    {
        const bool branch_taken_0x14fce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCE0u;
        // 0x14fce4: 0x90a70009  lbu         $a3, 0x9($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fce0) {
            ctx->pc = 0x14FCECu;
            goto label_14fcec;
        }
    }
    ctx->pc = 0x14FCE8u;
label_14fce8:
    // 0x14fce8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fcec:
    // 0x14fcec: 0xa0c70032  sb          $a3, 0x32($a2)
    ctx->pc = 0x14fcecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 50), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fcf0: 0x33bc3  sra         $a3, $v1, 15
    ctx->pc = 0x14fcf0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 15));
    // 0x14fcf4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fcf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fcf8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FCF8u;
    {
        const bool branch_taken_0x14fcf8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fcf8) {
            ctx->pc = 0x14FD08u;
            goto label_14fd08;
        }
    }
    ctx->pc = 0x14FD00u;
    // 0x14fd00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FD00u;
    {
        const bool branch_taken_0x14fd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD00u;
        // 0x14fd04: 0x90a7000d  lbu         $a3, 0xD($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd00) {
            ctx->pc = 0x14FD0Cu;
            goto label_14fd0c;
        }
    }
    ctx->pc = 0x14FD08u;
label_14fd08:
    // 0x14fd08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fd08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd0c:
    // 0x14fd0c: 0xa0c7003b  sb          $a3, 0x3B($a2)
    ctx->pc = 0x14fd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 59), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fd10: 0x33b43  sra         $a3, $v1, 13
    ctx->pc = 0x14fd10u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 13));
    // 0x14fd14: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fd14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fd18: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FD18u;
    {
        const bool branch_taken_0x14fd18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd18) {
            ctx->pc = 0x14FD28u;
            goto label_14fd28;
        }
    }
    ctx->pc = 0x14FD20u;
    // 0x14fd20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FD20u;
    {
        const bool branch_taken_0x14fd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD20u;
        // 0x14fd24: 0x90a7000b  lbu         $a3, 0xB($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd20) {
            ctx->pc = 0x14FD2Cu;
            goto label_14fd2c;
        }
    }
    ctx->pc = 0x14FD28u;
label_14fd28:
    // 0x14fd28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fd28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd2c:
    // 0x14fd2c: 0xa0c70039  sb          $a3, 0x39($a2)
    ctx->pc = 0x14fd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fd30: 0x33b03  sra         $a3, $v1, 12
    ctx->pc = 0x14fd30u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 12));
    // 0x14fd34: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fd34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fd38: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FD38u;
    {
        const bool branch_taken_0x14fd38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd38) {
            ctx->pc = 0x14FD48u;
            goto label_14fd48;
        }
    }
    ctx->pc = 0x14FD40u;
    // 0x14fd40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FD40u;
    {
        const bool branch_taken_0x14fd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD40u;
        // 0x14fd44: 0x90a7000a  lbu         $a3, 0xA($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd40) {
            ctx->pc = 0x14FD4Cu;
            goto label_14fd4c;
        }
    }
    ctx->pc = 0x14FD48u;
label_14fd48:
    // 0x14fd48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fd48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd4c:
    // 0x14fd4c: 0xa0c70038  sb          $a3, 0x38($a2)
    ctx->pc = 0x14fd4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fd50: 0x33b83  sra         $a3, $v1, 14
    ctx->pc = 0x14fd50u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 14));
    // 0x14fd54: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fd54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fd58: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FD58u;
    {
        const bool branch_taken_0x14fd58 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd58) {
            ctx->pc = 0x14FD68u;
            goto label_14fd68;
        }
    }
    ctx->pc = 0x14FD60u;
    // 0x14fd60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FD60u;
    {
        const bool branch_taken_0x14fd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD60u;
        // 0x14fd64: 0x90a7000c  lbu         $a3, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd60) {
            ctx->pc = 0x14FD6Cu;
            goto label_14fd6c;
        }
    }
    ctx->pc = 0x14FD68u;
label_14fd68:
    // 0x14fd68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd6c:
    // 0x14fd6c: 0xa0c7003a  sb          $a3, 0x3A($a2)
    ctx->pc = 0x14fd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 58), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fd70: 0x33a83  sra         $a3, $v1, 10
    ctx->pc = 0x14fd70u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 10));
    // 0x14fd74: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fd74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fd78: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FD78u;
    {
        const bool branch_taken_0x14fd78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd78) {
            ctx->pc = 0x14FD88u;
            goto label_14fd88;
        }
    }
    ctx->pc = 0x14FD80u;
    // 0x14fd80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FD80u;
    {
        const bool branch_taken_0x14fd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD80u;
        // 0x14fd84: 0x90a7000e  lbu         $a3, 0xE($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd80) {
            ctx->pc = 0x14FD8Cu;
            goto label_14fd8c;
        }
    }
    ctx->pc = 0x14FD88u;
label_14fd88:
    // 0x14fd88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fd88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd8c:
    // 0x14fd8c: 0xa0c70036  sb          $a3, 0x36($a2)
    ctx->pc = 0x14fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 54), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fd90: 0x33a03  sra         $a3, $v1, 8
    ctx->pc = 0x14fd90u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 8));
    // 0x14fd94: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fd94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fd98: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FD98u;
    {
        const bool branch_taken_0x14fd98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd98) {
            ctx->pc = 0x14FDA8u;
            goto label_14fda8;
        }
    }
    ctx->pc = 0x14FDA0u;
    // 0x14fda0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FDA0u;
    {
        const bool branch_taken_0x14fda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDA0u;
        // 0x14fda4: 0x90a70010  lbu         $a3, 0x10($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fda0) {
            ctx->pc = 0x14FDACu;
            goto label_14fdac;
        }
    }
    ctx->pc = 0x14FDA8u;
label_14fda8:
    // 0x14fda8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fda8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fdac:
    // 0x14fdac: 0xa0c70034  sb          $a3, 0x34($a2)
    ctx->pc = 0x14fdacu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 52), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fdb0: 0x33ac3  sra         $a3, $v1, 11
    ctx->pc = 0x14fdb0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 11));
    // 0x14fdb4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fdb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fdb8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FDB8u;
    {
        const bool branch_taken_0x14fdb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fdb8) {
            ctx->pc = 0x14FDC8u;
            goto label_14fdc8;
        }
    }
    ctx->pc = 0x14FDC0u;
    // 0x14fdc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FDC0u;
    {
        const bool branch_taken_0x14fdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDC0u;
        // 0x14fdc4: 0x90a7000f  lbu         $a3, 0xF($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fdc0) {
            ctx->pc = 0x14FDCCu;
            goto label_14fdcc;
        }
    }
    ctx->pc = 0x14FDC8u;
label_14fdc8:
    // 0x14fdc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14fdc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fdcc:
    // 0x14fdcc: 0xa0c70037  sb          $a3, 0x37($a2)
    ctx->pc = 0x14fdccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 55), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fdd0: 0x33a43  sra         $a3, $v1, 9
    ctx->pc = 0x14fdd0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 9));
    // 0x14fdd4: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x14fdd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14fdd8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14FDD8u;
    {
        const bool branch_taken_0x14fdd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fdd8) {
            ctx->pc = 0x14FDE8u;
            goto label_14fde8;
        }
    }
    ctx->pc = 0x14FDE0u;
    // 0x14fde0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14FDE0u;
    {
        const bool branch_taken_0x14fde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDE0u;
        // 0x14fde4: 0x90a50011  lbu         $a1, 0x11($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fde0) {
            ctx->pc = 0x14FDECu;
            goto label_14fdec;
        }
    }
    ctx->pc = 0x14FDE8u;
label_14fde8:
    // 0x14fde8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14fde8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fdec:
    // 0x14fdec: 0xa0c50035  sb          $a1, 0x35($a2)
    ctx->pc = 0x14fdecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 53), (uint8_t)GPR_U32(ctx, 5));
    // 0x14fdf0: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x14fdf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14fdf4: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x14fdf4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
    // 0x14fdf8: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x14fdf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14fdfc: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x14fdfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14fe00: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x14fe00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14fe04: 0x5380a  movz        $a3, $zero, $a1
    ctx->pc = 0x14fe04u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x14fe08: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x14fe08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x14fe0c: 0x32883  sra         $a1, $v1, 2
    ctx->pc = 0x14fe0cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
    // 0x14fe10: 0xa0c7002d  sb          $a3, 0x2D($a2)
    ctx->pc = 0x14fe10u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 45), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fe14: 0x30a70001  andi        $a3, $a1, 0x1
    ctx->pc = 0x14fe14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14fe18: 0x328c3  sra         $a1, $v1, 3
    ctx->pc = 0x14fe18u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 3));
    // 0x14fe1c: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x14fe1cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x14fe20: 0x30a70001  andi        $a3, $a1, 0x1
    ctx->pc = 0x14fe20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14fe24: 0xa0c8002e  sb          $t0, 0x2E($a2)
    ctx->pc = 0x14fe24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 46), (uint8_t)GPR_U32(ctx, 8));
    // 0x14fe28: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x14fe28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14fe2c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14fe2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14fe30: 0x7280a  movz        $a1, $zero, $a3
    ctx->pc = 0x14fe30u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x14fe34: 0x3480a  movz        $t1, $zero, $v1
    ctx->pc = 0x14fe34u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14fe38: 0xa0c5002f  sb          $a1, 0x2F($a2)
    ctx->pc = 0x14fe38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 47), (uint8_t)GPR_U32(ctx, 5));
    // 0x14fe3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14fe3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14fe40: 0xa0c9002c  sb          $t1, 0x2C($a2)
    ctx->pc = 0x14fe40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 44), (uint8_t)GPR_U32(ctx, 9));
    // 0x14fe44: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x14fe44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fe48: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x14fe48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x14fe4c: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x14fe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x14fe50: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x14fe50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
label_14fe54:
    // 0x14fe54: 0x29030010  slti        $v1, $t0, 0x10
    ctx->pc = 0x14fe54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x14fe58: 0x1460005d  bnez        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x14FE58u;
    {
        const bool branch_taken_0x14fe58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fe58) {
            ctx->pc = 0x14FFD0u;
            goto label_14ffd0;
        }
    }
    ctx->pc = 0x14FE60u;
    // 0x14fe60: 0x29010018  slti        $at, $t0, 0x18
    ctx->pc = 0x14fe60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14fe64: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x14FE64u;
    {
        const bool branch_taken_0x14fe64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fe64) {
            ctx->pc = 0x14FFD0u;
            goto label_14ffd0;
        }
    }
    ctx->pc = 0x14FE6Cu;
    // 0x14fe6c: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x14fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x14fe70: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x14fe70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x14fe74: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x14fe74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x14fe78: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14FE78u;
    {
        const bool branch_taken_0x14fe78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fe78) {
            ctx->pc = 0x14FE90u;
            goto label_14fe90;
        }
    }
    ctx->pc = 0x14FE80u;
    // 0x14fe80: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x14fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14fe84: 0x1072004  sllv        $a0, $a3, $t0
    ctx->pc = 0x14fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 8) & 0x1F));
    // 0x14fe88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x14fe88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x14fe8c: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x14fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
label_14fe90:
    // 0x14fe90: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x14fe90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14fe94: 0x29030018  slti        $v1, $t0, 0x18
    ctx->pc = 0x14fe94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14fe98: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14FE98u;
    {
        const bool branch_taken_0x14fe98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fe98) {
            ctx->pc = 0x14FE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fe54;
        }
    }
    ctx->pc = 0x14FEA0u;
label_14fea0:
    // 0x14fea0: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x14fea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14fea4: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x14fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x14fea8: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x14fea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x14feac: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x14feacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x14feb0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x14feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x14feb4: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x14feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x14feb8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x14feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14febc: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x14febcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x14fec0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x14fec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x14fec4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x14fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x14fec8: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x14fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14fecc: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x14feccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x14fed0: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x14fed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x14fed4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x14fed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x14fed8: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x14fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
    // 0x14fedc: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x14fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x14fee0: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x14fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14fee4: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x14fee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x14fee8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x14fee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x14feec: 0xacc30018  sw          $v1, 0x18($a2)
    ctx->pc = 0x14feecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
    // 0x14fef0: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x14fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14fef4: 0x1080003e  beqz        $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x14FEF4u;
    {
        const bool branch_taken_0x14fef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fef4) {
            ctx->pc = 0x14FFF0u;
            goto label_14fff0;
        }
    }
    ctx->pc = 0x14FEFCu;
    // 0x14fefc: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x14fefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_14ff00:
    // 0x14ff00: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x14FF00u;
    {
        const bool branch_taken_0x14ff00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14ff00) {
            ctx->pc = 0x14FF70u;
            goto label_14ff70;
        }
    }
    ctx->pc = 0x14FF08u;
    // 0x14ff08: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x14ff08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14ff0c: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x14ff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x14ff10: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x14FF10u;
    {
        const bool branch_taken_0x14ff10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14ff10) {
            ctx->pc = 0x14FF70u;
            goto label_14ff70;
        }
    }
    ctx->pc = 0x14FF18u;
    // 0x14ff18: 0x8cc40028  lw          $a0, 0x28($a2)
    ctx->pc = 0x14ff18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x14ff1c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14ff20: 0x8c63d1f4  lw          $v1, -0x2E0C($v1)
    ctx->pc = 0x14ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4ED1F4u));
    // 0x14ff24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14ff24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14ff28: 0xacc40028  sw          $a0, 0x28($a2)
    ctx->pc = 0x14ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 4));
    // 0x14ff2c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x14ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x14ff30: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x14ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x14ff34: 0x8cc40028  lw          $a0, 0x28($a2)
    ctx->pc = 0x14ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x14ff38: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x14ff38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x14ff3c: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x14FF3Cu;
    {
        const bool branch_taken_0x14ff3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff3c) {
            ctx->pc = 0x150004u;
            goto label_150004;
        }
    }
    ctx->pc = 0x14FF44u;
    // 0x14ff44: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14ff48: 0x8c63d1f8  lw          $v1, -0x2E08($v1)
    ctx->pc = 0x14ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4ED1F8u));
    // 0x14ff4c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x14ff4cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x14ff50: 0x1810  mfhi        $v1
    ctx->pc = 0x14ff50u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x14ff54: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x14FF54u;
    {
        const bool branch_taken_0x14ff54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ff54) {
            ctx->pc = 0x150004u;
            goto label_150004;
        }
    }
    ctx->pc = 0x14FF5Cu;
    // 0x14ff5c: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x14ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14ff60: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x14ff60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x14ff64: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x14ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14ff68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14FF68u;
    {
        const bool branch_taken_0x14ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF68u;
        // 0x14ff6c: 0xacc30020  sw          $v1, 0x20($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff68) {
            ctx->pc = 0x14FF84u;
            goto label_14ff84;
        }
    }
    ctx->pc = 0x14FF70u;
label_14ff70:
    // 0x14ff70: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x14ff70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14ff74: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x14ff74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x14ff78: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x14ff78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x14ff7c: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x14ff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x14ff80: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x14ff80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
label_14ff84:
    // 0x14ff84: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x14FF84u;
    {
        const bool branch_taken_0x14ff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff84) {
            ctx->pc = 0x150004u;
            goto label_150004;
        }
    }
    ctx->pc = 0x14FF8Cu;
label_14ff8c:
    // 0x14ff8c: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x14ff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x14ff90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ff90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ff94: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x14ff94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_14ff98:
    // 0x14ff98: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x14ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x14ff9c: 0xa080002c  sb          $zero, 0x2C($a0)
    ctx->pc = 0x14ff9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffa0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x14ffa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x14ffa4: 0xa080002d  sb          $zero, 0x2D($a0)
    ctx->pc = 0x14ffa4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffa8: 0x28a30018  slti        $v1, $a1, 0x18
    ctx->pc = 0x14ffa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x14ffac: 0xa080002e  sb          $zero, 0x2E($a0)
    ctx->pc = 0x14ffacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffb0: 0xa080002f  sb          $zero, 0x2F($a0)
    ctx->pc = 0x14ffb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffb4: 0xa0800030  sb          $zero, 0x30($a0)
    ctx->pc = 0x14ffb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffb8: 0xa0800031  sb          $zero, 0x31($a0)
    ctx->pc = 0x14ffb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffbc: 0xa0800032  sb          $zero, 0x32($a0)
    ctx->pc = 0x14ffbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ffc0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x14FFC0u;
    {
        const bool branch_taken_0x14ffc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFC0u;
        // 0x14ffc4: 0xa0800033  sb          $zero, 0x33($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ffc0) {
            ctx->pc = 0x14FF98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ff98;
        }
    }
    ctx->pc = 0x14FFC8u;
    // 0x14ffc8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x14FFC8u;
    {
        const bool branch_taken_0x14ffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ffc8) {
            ctx->pc = 0x14FEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fea0;
        }
    }
    ctx->pc = 0x14FFD0u;
label_14ffd0:
    // 0x14ffd0: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x14ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14ffd4: 0x1072804  sllv        $a1, $a3, $t0
    ctx->pc = 0x14ffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 8) & 0x1F));
    // 0x14ffd8: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x14ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14ffdc: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x14ffdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x14ffe0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x14ffe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x14ffe4: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x14FFE4u;
    {
        const bool branch_taken_0x14ffe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFE4u;
        // 0x14ffe8: 0xacc3001c  sw          $v1, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ffe4) {
            ctx->pc = 0x14FE90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fe90;
        }
    }
    ctx->pc = 0x14FFECu;
    // 0x14ffec: 0x0  nop
    ctx->pc = 0x14ffecu;
    // NOP
label_14fff0:
    // 0x14fff0: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x14fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x14fff4: 0x1060ffde  beqz        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x14FFF4u;
    {
        const bool branch_taken_0x14fff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fff4) {
            ctx->pc = 0x14FF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ff70;
        }
    }
    ctx->pc = 0x14FFFCu;
    // 0x14fffc: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x14FFFCu;
    {
        const bool branch_taken_0x14fffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFFCu;
        // 0x150000: 0x8cc30010  lw          $v1, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fffc) {
            ctx->pc = 0x14FF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ff00;
        }
    }
    ctx->pc = 0x150004u;
label_150004:
    // 0x150004: 0x3e00008  jr          $ra
    ctx->pc = 0x150004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15000Cu;
    // 0x15000c: 0x0  nop
    ctx->pc = 0x15000cu;
    // NOP
    ctx->pc = 0x150010u;
}
