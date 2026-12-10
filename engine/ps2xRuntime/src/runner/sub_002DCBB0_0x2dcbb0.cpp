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

// Function: sub_002DCBB0
// Address: 0x2dcbb0 - 0x2dcf90
void sub_002DCBB0_0x2dcbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DCBB0_0x2dcbb0");
#endif

    switch (ctx->pc) {
        case 0x2dcbf0u: goto label_2dcbf0;
        case 0x2dcc38u: goto label_2dcc38;
        case 0x2dcc50u: goto label_2dcc50;
        case 0x2dcc60u: goto label_2dcc60;
        case 0x2dcc7cu: goto label_2dcc7c;
        case 0x2dcc90u: goto label_2dcc90;
        case 0x2dcc9cu: goto label_2dcc9c;
        case 0x2dcca4u: goto label_2dcca4;
        case 0x2dccb4u: goto label_2dccb4;
        case 0x2dccd8u: goto label_2dccd8;
        case 0x2dcce8u: goto label_2dcce8;
        case 0x2dcd6cu: goto label_2dcd6c;
        case 0x2dcd90u: goto label_2dcd90;
        case 0x2dcd98u: goto label_2dcd98;
        case 0x2dcda4u: goto label_2dcda4;
        case 0x2dcdacu: goto label_2dcdac;
        case 0x2dcdb4u: goto label_2dcdb4;
        case 0x2dcdc0u: goto label_2dcdc0;
        case 0x2dcdd4u: goto label_2dcdd4;
        case 0x2dcddcu: goto label_2dcddc;
        case 0x2dcde8u: goto label_2dcde8;
        case 0x2dce00u: goto label_2dce00;
        case 0x2dce40u: goto label_2dce40;
        case 0x2dce84u: goto label_2dce84;
        case 0x2dceb4u: goto label_2dceb4;
        case 0x2dceecu: goto label_2dceec;
        case 0x2dcf1cu: goto label_2dcf1c;
        case 0x2dcf24u: goto label_2dcf24;
        case 0x2dcf2cu: goto label_2dcf2c;
        case 0x2dcf44u: goto label_2dcf44;
        default: break;
    }

    ctx->pc = 0x2dcbb0u;

    // 0x2dcbb0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2dcbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2dcbb4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2dcbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2dcbb8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2dcbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2dcbbc: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x2dcbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2dcbc0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2dcbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2dcbc4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2dcbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2dcbc8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2dcbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2dcbcc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dcbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2dcbd0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2dcbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2dcbd4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2dcbd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcbd8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2dcbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2dcbdc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dcbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2dcbe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2dcbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2dcbe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dcbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dcbe8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DCBE8u;
    {
        const bool branch_taken_0x2dcbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCBE8u;
        // 0x2dcbec: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcbe8) {
            ctx->pc = 0x2DCC0Cu;
            goto label_2dcc0c;
        }
    }
    ctx->pc = 0x2DCBF0u;
label_2dcbf0:
    // 0x2dcbf0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2dcbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dcbf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dcbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2dcbf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dcbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dcbfc: 0x0  nop
    ctx->pc = 0x2dcbfcu;
    // NOP
    // 0x2dcc00: 0x0  nop
    ctx->pc = 0x2dcc00u;
    // NOP
    // 0x2dcc04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DCC04u;
    {
        const bool branch_taken_0x2dcc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcc04) {
            ctx->pc = 0x2DCBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcbf0;
        }
    }
    ctx->pc = 0x2DCC0Cu;
label_2dcc0c:
    // 0x2dcc0c: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x2dcc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2dcc10: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x2dcc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x2dcc14: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2dcc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2dcc18: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2dcc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2dcc1c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2dcc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dcc20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dcc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dcc24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dcc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dcc28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dcc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dcc2c: 0x2a29021  addu        $s2, $s5, $v0
    ctx->pc = 0x2dcc2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2dcc30: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2DCC30u;
    SET_GPR_U32(ctx, 31, 0x2DCC38u);
    ctx->pc = 0x2DCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC30u;
    // 0x2dcc34: 0x265400b4  addiu       $s4, $s2, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2DCC30u, 0x2DCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC38u;
label_2dcc38:
    // 0x2dcc38: 0x27b000f8  addiu       $s0, $sp, 0xF8
    ctx->pc = 0x2dcc38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x2dcc3c: 0x27b600fc  addiu       $s6, $sp, 0xFC
    ctx->pc = 0x2dcc3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x2dcc40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2dcc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2dcc44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dcc44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcc48: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x2dcc48u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x2dcc4c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2dcc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2dcc50:
    // 0x2dcc50: 0x8e2400a4  lw          $a0, 0xA4($s1)
    ctx->pc = 0x2dcc50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x2dcc54: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2dcc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2dcc58: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DCC58u;
    SET_GPR_U32(ctx, 31, 0x2DCC60u);
    ctx->pc = 0x2DCC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC58u;
    // 0x2dcc5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DCC58u, 0x2DCC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC60u;
label_2dcc60:
    // 0x2dcc60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dcc60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dcc64: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x2dcc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2dcc68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DCC68u;
    {
        const bool branch_taken_0x2dcc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCC68u;
        // 0x2dcc6c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcc68) {
            ctx->pc = 0x2DCC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcc50;
        }
    }
    ctx->pc = 0x2DCC70u;
    // 0x2dcc70: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x2dcc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x2dcc74: 0xc0b65f8  jal         func_2D97E0
    ctx->pc = 0x2DCC74u;
    SET_GPR_U32(ctx, 31, 0x2DCC7Cu);
    ctx->pc = 0x2DCC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC74u;
    // 0x2dcc78: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97E0u, 0x2DCC74u, 0x2DCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC7Cu;
label_2dcc7c:
    // 0x2dcc7c: 0x82a60007  lb          $a2, 0x7($s5)
    ctx->pc = 0x2dcc7cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x2dcc80: 0xc7ac0110  lwc1        $f12, 0x110($sp)
    ctx->pc = 0x2dcc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2dcc84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2dcc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcc88: 0xc0b73e4  jal         func_2DCF90
    ctx->pc = 0x2DCC88u;
    SET_GPR_U32(ctx, 31, 0x2DCC90u);
    ctx->pc = 0x2DCC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC88u;
    // 0x2dcc8c: 0x27a50108  addiu       $a1, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DCF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DCF90u, 0x2DCC88u, 0x2DCC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC90u;
label_2dcc90:
    // 0x2dcc90: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x2dcc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x2dcc94: 0xc0b67f4  jal         func_2D9FD0
    ctx->pc = 0x2DCC94u;
    SET_GPR_U32(ctx, 31, 0x2DCC9Cu);
    ctx->pc = 0x2DCC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC94u;
    // 0x2dcc98: 0x27a50108  addiu       $a1, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9FD0u, 0x2DCC94u, 0x2DCC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCC9Cu;
label_2dcc9c:
    // 0x2dcc9c: 0xc0b66fc  jal         func_2D9BF0
    ctx->pc = 0x2DCC9Cu;
    SET_GPR_U32(ctx, 31, 0x2DCCA4u);
    ctx->pc = 0x2DCCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCC9Cu;
    // 0x2dcca0: 0x26a4000c  addiu       $a0, $s5, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BF0u, 0x2DCC9Cu, 0x2DCCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCA4u;
label_2dcca4:
    // 0x2dcca4: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x2dcca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x2dcca8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dcca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dccac: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2DCCACu;
    SET_GPR_U32(ctx, 31, 0x2DCCB4u);
    ctx->pc = 0x2DCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCCACu;
    // 0x2dccb0: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2DCCACu, 0x2DCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCB4u;
label_2dccb4:
    // 0x2dccb4: 0x92820493  lbu         $v0, 0x493($s4)
    ctx->pc = 0x2dccb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1171)));
    // 0x2dccb8: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x2DCCB8u;
    {
        const bool branch_taken_0x2dccb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dccb8) {
            ctx->pc = 0x2DCCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCCB8u;
            // 0x2dccbc: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE00u;
            goto label_2dce00;
        }
    }
    ctx->pc = 0x2DCCC0u;
    // 0x2dccc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2dccc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dccc4: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2dccc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dccc8: 0x27b700e8  addiu       $s7, $sp, 0xE8
    ctx->pc = 0x2dccc8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2dcccc: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x2dccccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2dccd0: 0x27b000bc  addiu       $s0, $sp, 0xBC
    ctx->pc = 0x2dccd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2dccd4: 0x27b600b4  addiu       $s6, $sp, 0xB4
    ctx->pc = 0x2dccd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_2dccd8:
    // 0x2dccd8: 0xc6f40000  lwc1        $f20, 0x0($s7)
    ctx->pc = 0x2dccd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dccdc: 0x26640168  addiu       $a0, $s3, 0x168
    ctx->pc = 0x2dccdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 360));
    // 0x2dcce0: 0xc0b6f3c  jal         func_2DBCF0
    ctx->pc = 0x2DCCE0u;
    SET_GPR_U32(ctx, 31, 0x2DCCE8u);
    ctx->pc = 0x2DCCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCCE0u;
    // 0x2dcce4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBCF0u, 0x2DCCE0u, 0x2DCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCCE8u;
label_2dcce8:
    // 0x2dcce8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2DCCE8u;
    {
        const bool branch_taken_0x2dcce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcce8) {
            ctx->pc = 0x2DCD6Cu;
            goto label_2dcd6c;
        }
    }
    ctx->pc = 0x2DCCF0u;
    // 0x2dccf0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2dccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2dccf4: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x2dccf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x2dccf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dccf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dccfc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dccfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dcd00: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x2dcd00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2dcd04: 0x3c0241b0  lui         $v0, 0x41B0
    ctx->pc = 0x2dcd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16816 << 16));
    // 0x2dcd08: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x2dcd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2dcd0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dcd0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcd10: 0x0  nop
    ctx->pc = 0x2dcd10u;
    // NOP
    // 0x2dcd14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2dcd14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dcd18: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2DCD18u;
    {
        const bool branch_taken_0x2dcd18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DCD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD18u;
        // 0x2dcd1c: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcd18) {
            ctx->pc = 0x2DCD30u;
            goto label_2dcd30;
        }
    }
    ctx->pc = 0x2DCD20u;
    // 0x2dcd20: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2dcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2dcd24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dcd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcd28: 0x0  nop
    ctx->pc = 0x2dcd28u;
    // NOP
    // 0x2dcd2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dcd2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2dcd30:
    // 0x2dcd30: 0x46000901  sub.s       $f4, $f1, $f0
    ctx->pc = 0x2dcd30u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dcd34: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2dcd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2dcd38: 0x2664018c  addiu       $a0, $s3, 0x18C
    ctx->pc = 0x2dcd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 396));
    // 0x2dcd3c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2dcd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2dcd40: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dcd40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dcd44: 0xc6c20000  lwc1        $f2, 0x0($s6)
    ctx->pc = 0x2dcd44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dcd48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dcd48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2dcd4c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2dcd4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2dcd50: 0x0  nop
    ctx->pc = 0x2dcd50u;
    // NOP
    // 0x2dcd54: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2dcd54u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2dcd58: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x2dcd58u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2dcd5c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dcd5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dcd60: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x2dcd60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x2dcd64: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DCD64u;
    SET_GPR_U32(ctx, 31, 0x2DCD6Cu);
    ctx->pc = 0x2DCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCD64u;
    // 0x2dcd68: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DCD64u, 0x2DCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCD6Cu;
label_2dcd6c:
    // 0x2dcd6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2dcd6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2dcd70: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x2dcd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dcd74: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2DCD74u;
    {
        const bool branch_taken_0x2dcd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCD74u;
        // 0x2dcd78: 0x2673004c  addiu       $s3, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcd74) {
            ctx->pc = 0x2DCCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dccd8;
        }
    }
    ctx->pc = 0x2DCD7Cu;
    // 0x2dcd7c: 0x8e820494  lw          $v0, 0x494($s4)
    ctx->pc = 0x2dcd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1172)));
    // 0x2dcd80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DCD80u;
    {
        const bool branch_taken_0x2dcd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcd80) {
            ctx->pc = 0x2DCD90u;
            goto label_2dcd90;
        }
    }
    ctx->pc = 0x2DCD88u;
    // 0x2dcd88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dcd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dcd8c: 0xa2a20002  sb          $v0, 0x2($s5)
    ctx->pc = 0x2dcd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 2));
label_2dcd90:
    // 0x2dcd90: 0xc0b668c  jal         func_2D9A30
    ctx->pc = 0x2DCD90u;
    SET_GPR_U32(ctx, 31, 0x2DCD98u);
    ctx->pc = 0x2DCD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCD90u;
    // 0x2dcd94: 0x26a4000c  addiu       $a0, $s5, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A30u, 0x2DCD90u, 0x2DCD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCD98u;
label_2dcd98:
    // 0x2dcd98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2dcd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcd9c: 0xc081858  jal         func_206160
    ctx->pc = 0x2DCD9Cu;
    SET_GPR_U32(ctx, 31, 0x2DCDA4u);
    ctx->pc = 0x2DCDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCD9Cu;
    // 0x2dcda0: 0x27a5011c  addiu       $a1, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DCD9Cu, 0x2DCDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCDA4u;
label_2dcda4:
    // 0x2dcda4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dcda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcda8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2dcda8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dcdac:
    // 0x2dcdac: 0xc0b6e88  jal         func_2DBA20
    ctx->pc = 0x2DCDACu;
    SET_GPR_U32(ctx, 31, 0x2DCDB4u);
    ctx->pc = 0x2DCDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCDACu;
    // 0x2dcdb0: 0x262400b4  addiu       $a0, $s1, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA20u, 0x2DCDACu, 0x2DCDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCDB4u;
label_2dcdb4:
    // 0x2dcdb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dcdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dcdb8: 0x5043005a  beql        $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x2DCDB8u;
    {
        const bool branch_taken_0x2dcdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dcdb8) {
            ctx->pc = 0x2DCDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDB8u;
            // 0x2dcdbc: 0x262400b4  addiu       $a0, $s1, 0xB4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 180));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCF24u;
            goto label_2dcf24;
        }
    }
    ctx->pc = 0x2DCDC0u;
label_2dcdc0:
    // 0x2dcdc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dcdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dcdc4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2dcdc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dcdc8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DCDC8u;
    {
        const bool branch_taken_0x2dcdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDC8u;
        // 0x2dcdcc: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcdc8) {
            ctx->pc = 0x2DCDACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcdac;
        }
    }
    ctx->pc = 0x2DCDD0u;
    // 0x2dcdd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dcdd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dcdd4:
    // 0x2dcdd4: 0xc0b6e88  jal         func_2DBA20
    ctx->pc = 0x2DCDD4u;
    SET_GPR_U32(ctx, 31, 0x2DCDDCu);
    ctx->pc = 0x2DCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCDD4u;
    // 0x2dcdd8: 0x264400fc  addiu       $a0, $s2, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA20u, 0x2DCDD4u, 0x2DCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCDDCu;
label_2dcddc:
    // 0x2dcddc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dcddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dcde0: 0x10430055  beq         $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x2DCDE0u;
    {
        const bool branch_taken_0x2dcde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dcde0) {
            ctx->pc = 0x2DCF38u;
            goto label_2dcf38;
        }
    }
    ctx->pc = 0x2DCDE8u;
label_2dcde8:
    // 0x2dcde8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dcde8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dcdec: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x2dcdecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2dcdf0: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DCDF0u;
    {
        const bool branch_taken_0x2dcdf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDF0u;
        // 0x2dcdf4: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcdf0) {
            ctx->pc = 0x2DCDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcdd4;
        }
    }
    ctx->pc = 0x2DCDF8u;
    // 0x2dcdf8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2DCDF8u;
    {
        const bool branch_taken_0x2dcdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcdf8) {
            ctx->pc = 0x2DCF50u;
            goto label_2dcf50;
        }
    }
    ctx->pc = 0x2DCE00u;
label_2dce00:
    // 0x2dce00: 0x27b100f4  addiu       $s1, $sp, 0xF4
    ctx->pc = 0x2dce00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2dce04: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x2dce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x2dce08: 0xc7a300ec  lwc1        $f3, 0xEC($sp)
    ctx->pc = 0x2dce08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2dce0c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x2dce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x2dce10: 0x2684046c  addiu       $a0, $s4, 0x46C
    ctx->pc = 0x2dce10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1132));
    // 0x2dce14: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2dce14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2dce18: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x2dce18u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x2dce1c: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x2dce1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dce20: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2dce20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2dce24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2dce24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2dce28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2dce28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dce2c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2dce2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2dce30: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dce30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dce34: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x2dce34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dce38: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DCE38u;
    SET_GPR_U32(ctx, 31, 0x2DCE40u);
    ctx->pc = 0x2DCE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCE38u;
    // 0x2dce3c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DCE38u, 0x2DCE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCE40u;
label_2dce40:
    // 0x2dce40: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2dce40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dce44: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2dce44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2dce48: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2dce48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2dce4c: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x2dce4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x2dce50: 0xc7a200f0  lwc1        $f2, 0xF0($sp)
    ctx->pc = 0x2dce50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dce54: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x2dce54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x2dce58: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2dce58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2dce5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2dce5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dce60: 0x0  nop
    ctx->pc = 0x2dce60u;
    // NOP
    // 0x2dce64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dce64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dce68: 0x27b100d4  addiu       $s1, $sp, 0xD4
    ctx->pc = 0x2dce68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2dce6c: 0x46021840  add.s       $f1, $f3, $f2
    ctx->pc = 0x2dce6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2dce70: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x2dce70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2dce74: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2dce74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dce78: 0x8e840464  lw          $a0, 0x464($s4)
    ctx->pc = 0x2dce78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1124)));
    // 0x2dce7c: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2DCE7Cu;
    SET_GPR_U32(ctx, 31, 0x2DCE84u);
    ctx->pc = 0x2DCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCE7Cu;
    // 0x2dce80: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2DCE7Cu, 0x2DCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCE84u;
label_2dce84:
    // 0x2dce84: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x2dce84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dce88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2dce88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2dce8c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2dce8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dce90: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2dce90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2dce94: 0x0  nop
    ctx->pc = 0x2dce94u;
    // NOP
    // 0x2dce98: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x2dce98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x2dce9c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x2dce9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x2dcea0: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x2dcea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2dcea4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2dcea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dcea8: 0x8e840468  lw          $a0, 0x468($s4)
    ctx->pc = 0x2dcea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1128)));
    // 0x2dceac: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2DCEACu;
    SET_GPR_U32(ctx, 31, 0x2DCEB4u);
    ctx->pc = 0x2DCEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCEACu;
    // 0x2dceb0: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2DCEACu, 0x2DCEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCEB4u;
label_2dceb4:
    // 0x2dceb4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dceb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dceb8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2dceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2dcebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dcebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcec0: 0x27b100c8  addiu       $s1, $sp, 0xC8
    ctx->pc = 0x2dcec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2dcec4: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2dcec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x2dcec8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2dcec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2dcecc: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x2dceccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x2dced0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2dced0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dced4: 0x27b000cc  addiu       $s0, $sp, 0xCC
    ctx->pc = 0x2dced4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x2dced8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2dced8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2dcedc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2dcedcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dcee0: 0x8e840464  lw          $a0, 0x464($s4)
    ctx->pc = 0x2dcee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1124)));
    // 0x2dcee4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DCEE4u;
    SET_GPR_U32(ctx, 31, 0x2DCEECu);
    ctx->pc = 0x2DCEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCEE4u;
    // 0x2dcee8: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DCEE4u, 0x2DCEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCEECu;
label_2dceec:
    // 0x2dceec: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2dceecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dcef0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2dcef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2dcef4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2dcef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dcef8: 0xc6800460  lwc1        $f0, 0x460($s4)
    ctx->pc = 0x2dcef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dcefc: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2dcefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2dcf00: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dcf00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dcf04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2dcf04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2dcf08: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2dcf08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2dcf0c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2dcf0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dcf10: 0x8e840468  lw          $a0, 0x468($s4)
    ctx->pc = 0x2dcf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1128)));
    // 0x2dcf14: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DCF14u;
    SET_GPR_U32(ctx, 31, 0x2DCF1Cu);
    ctx->pc = 0x2DCF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF14u;
    // 0x2dcf18: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DCF14u, 0x2DCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF1Cu;
label_2dcf1c:
    // 0x2dcf1c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x2DCF1Cu;
    {
        const bool branch_taken_0x2dcf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcf1c) {
            ctx->pc = 0x2DCD90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcd90;
        }
    }
    ctx->pc = 0x2DCF24u;
label_2dcf24:
    // 0x2dcf24: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DCF24u;
    SET_GPR_U32(ctx, 31, 0x2DCF2Cu);
    ctx->pc = 0x2DCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF24u;
    // 0x2dcf28: 0x27a5011c  addiu       $a1, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DCF24u, 0x2DCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF2Cu;
label_2dcf2c:
    // 0x2dcf2c: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2DCF2Cu;
    {
        const bool branch_taken_0x2dcf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcf2c) {
            ctx->pc = 0x2DCDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcdc0;
        }
    }
    ctx->pc = 0x2DCF34u;
    // 0x2dcf34: 0x0  nop
    ctx->pc = 0x2dcf34u;
    // NOP
label_2dcf38:
    // 0x2dcf38: 0x264400fc  addiu       $a0, $s2, 0xFC
    ctx->pc = 0x2dcf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 252));
    // 0x2dcf3c: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DCF3Cu;
    SET_GPR_U32(ctx, 31, 0x2DCF44u);
    ctx->pc = 0x2DCF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCF3Cu;
    // 0x2dcf40: 0x27a5011c  addiu       $a1, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DCF3Cu, 0x2DCF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCF44u;
label_2dcf44:
    // 0x2dcf44: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x2DCF44u;
    {
        const bool branch_taken_0x2dcf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcf44) {
            ctx->pc = 0x2DCDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcde8;
        }
    }
    ctx->pc = 0x2DCF4Cu;
    // 0x2dcf4c: 0x0  nop
    ctx->pc = 0x2dcf4cu;
    // NOP
label_2dcf50:
    // 0x2dcf50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2dcf50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2dcf54: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2dcf54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2dcf58: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dcf58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dcf5c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2dcf5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2dcf60: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2dcf60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2dcf64: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dcf64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2dcf68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2dcf68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dcf6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2dcf6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dcf70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dcf70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dcf74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2dcf74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dcf78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dcf78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dcf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DCF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF7Cu;
        // 0x2dcf80: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DCF84u;
    // 0x2dcf84: 0x0  nop
    ctx->pc = 0x2dcf84u;
    // NOP
    // 0x2dcf88: 0x0  nop
    ctx->pc = 0x2dcf88u;
    // NOP
    // 0x2dcf8c: 0x0  nop
    ctx->pc = 0x2dcf8cu;
    // NOP
    ctx->pc = 0x2dcf90u;
}
