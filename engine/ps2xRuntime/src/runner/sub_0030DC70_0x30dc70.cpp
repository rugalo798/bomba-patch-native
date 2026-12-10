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

// Function: sub_0030DC70
// Address: 0x30dc70 - 0x30de40
void sub_0030DC70_0x30dc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030DC70_0x30dc70");
#endif

    switch (ctx->pc) {
        case 0x30dcacu: goto label_30dcac;
        case 0x30dcb8u: goto label_30dcb8;
        case 0x30dce4u: goto label_30dce4;
        case 0x30dcfcu: goto label_30dcfc;
        case 0x30dd14u: goto label_30dd14;
        case 0x30dd2cu: goto label_30dd2c;
        case 0x30dd44u: goto label_30dd44;
        case 0x30dd54u: goto label_30dd54;
        case 0x30dd64u: goto label_30dd64;
        case 0x30dd78u: goto label_30dd78;
        case 0x30dd88u: goto label_30dd88;
        case 0x30dd9cu: goto label_30dd9c;
        case 0x30ddacu: goto label_30ddac;
        case 0x30ddb8u: goto label_30ddb8;
        case 0x30ddc8u: goto label_30ddc8;
        case 0x30dde0u: goto label_30dde0;
        case 0x30ddf0u: goto label_30ddf0;
        case 0x30de08u: goto label_30de08;
        case 0x30de10u: goto label_30de10;
        default: break;
    }

    ctx->pc = 0x30dc70u;

    // 0x30dc70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x30dc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x30dc74: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x30dc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30dc78: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30dc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30dc7c: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x30dc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x30dc80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30dc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30dc84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30dc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30dc88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30dc8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x30dc8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dc90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30dc94: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x30dc94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x30dc98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30dc9c: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x30dc9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30dca0: 0x8c910048  lw          $s1, 0x48($a0)
    ctx->pc = 0x30dca0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x30dca4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30DCA4u;
    SET_GPR_U32(ctx, 31, 0x30DCACu);
    ctx->pc = 0x30DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DCA4u;
    // 0x30dca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30DCA4u, 0x30DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DCACu;
label_30dcac:
    // 0x30dcac: 0x920500b8  lbu         $a1, 0xB8($s0)
    ctx->pc = 0x30dcacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x30dcb0: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30DCB0u;
    SET_GPR_U32(ctx, 31, 0x30DCB8u);
    ctx->pc = 0x30DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DCB0u;
    // 0x30dcb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30DCB0u, 0x30DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DCB8u;
label_30dcb8:
    // 0x30dcb8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x30dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x30dcbc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30dcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30dcc0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30dcc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30dcc4: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30DCC4u;
    {
        const bool branch_taken_0x30dcc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x30dcc4) {
            ctx->pc = 0x30DCD8u;
            goto label_30dcd8;
        }
    }
    ctx->pc = 0x30DCCCu;
    // 0x30dccc: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x30dcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x30dcd0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30dcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30dcd4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30dcd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30dcd8:
    // 0x30dcd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30dcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dcdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DCDCu;
    SET_GPR_U32(ctx, 31, 0x30DCE4u);
    ctx->pc = 0x30DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DCDCu;
    // 0x30dce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DCDCu, 0x30DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DCE4u;
label_30dce4:
    // 0x30dce4: 0x920200b9  lbu         $v0, 0xB9($s0)
    ctx->pc = 0x30dce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
    // 0x30dce8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30dce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dcec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30dcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30dcf0: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30dcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30dcf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DCF4u;
    SET_GPR_U32(ctx, 31, 0x30DCFCu);
    ctx->pc = 0x30DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DCF4u;
    // 0x30dcf8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DCF4u, 0x30DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DCFCu;
label_30dcfc:
    // 0x30dcfc: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x30dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x30dd00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30dd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dd04: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30dd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30dd08: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30dd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30dd0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DD0Cu;
    SET_GPR_U32(ctx, 31, 0x30DD14u);
    ctx->pc = 0x30DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD0Cu;
    // 0x30dd10: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DD0Cu, 0x30DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD14u;
label_30dd14:
    // 0x30dd14: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x30dd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x30dd18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30dd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dd1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30dd20: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30dd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30dd24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DD24u;
    SET_GPR_U32(ctx, 31, 0x30DD2Cu);
    ctx->pc = 0x30DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD24u;
    // 0x30dd28: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DD24u, 0x30DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD2Cu;
label_30dd2c:
    // 0x30dd2c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x30dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x30dd30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30dd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dd34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30dd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30dd38: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30dd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30dd3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DD3Cu;
    SET_GPR_U32(ctx, 31, 0x30DD44u);
    ctx->pc = 0x30DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD3Cu;
    // 0x30dd40: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DD3Cu, 0x30DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD44u;
label_30dd44:
    // 0x30dd44: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x30dd44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30dd48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30dd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dd4c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30DD4Cu;
    SET_GPR_U32(ctx, 31, 0x30DD54u);
    ctx->pc = 0x30DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD4Cu;
    // 0x30dd50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30DD4Cu, 0x30DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD54u;
label_30dd54:
    // 0x30dd54: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x30DD54u;
    {
        const bool branch_taken_0x30dd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dd54) {
            ctx->pc = 0x30DDACu;
            goto label_30ddac;
        }
    }
    ctx->pc = 0x30DD5Cu;
    // 0x30dd5c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30DD5Cu;
    SET_GPR_U32(ctx, 31, 0x30DD64u);
    ctx->pc = 0x30DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD5Cu;
    // 0x30dd60: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30DD5Cu, 0x30DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD64u;
label_30dd64:
    // 0x30dd64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30DD64u;
    {
        const bool branch_taken_0x30dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dd64) {
            ctx->pc = 0x30DD78u;
            goto label_30dd78;
        }
    }
    ctx->pc = 0x30DD6Cu;
    // 0x30dd6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30dd70: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30DD70u;
    SET_GPR_U32(ctx, 31, 0x30DD78u);
    ctx->pc = 0x30DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD70u;
    // 0x30dd74: 0x3444001f  ori         $a0, $v0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30DD70u, 0x30DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD78u;
label_30dd78:
    // 0x30dd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30dd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dd7c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30dd80: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30DD80u;
    SET_GPR_U32(ctx, 31, 0x30DD88u);
    ctx->pc = 0x30DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD80u;
    // 0x30dd84: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30DD80u, 0x30DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD88u;
label_30dd88:
    // 0x30dd88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30DD88u;
    {
        const bool branch_taken_0x30dd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dd88) {
            ctx->pc = 0x30DDACu;
            goto label_30ddac;
        }
    }
    ctx->pc = 0x30DD90u;
    // 0x30dd90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30dd94: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30DD94u;
    SET_GPR_U32(ctx, 31, 0x30DD9Cu);
    ctx->pc = 0x30DD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DD94u;
    // 0x30dd98: 0x3444001e  ori         $a0, $v0, 0x1E (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30DD94u, 0x30DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DD9Cu;
label_30dd9c:
    // 0x30dd9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30dda0: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x30dda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x30dda4: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30DDA4u;
    SET_GPR_U32(ctx, 31, 0x30DDACu);
    ctx->pc = 0x30DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DDA4u;
    // 0x30dda8: 0x3444001e  ori         $a0, $v0, 0x1E (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30DDA4u, 0x30DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DDACu;
label_30ddac:
    // 0x30ddac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30ddacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ddb0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30DDB0u;
    SET_GPR_U32(ctx, 31, 0x30DDB8u);
    ctx->pc = 0x30DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DDB0u;
    // 0x30ddb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30DDB0u, 0x30DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DDB8u;
label_30ddb8:
    // 0x30ddb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x30ddb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ddbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30ddbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ddc0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30DDC0u;
    SET_GPR_U32(ctx, 31, 0x30DDC8u);
    ctx->pc = 0x30DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DDC0u;
    // 0x30ddc4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30DDC0u, 0x30DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DDC8u;
label_30ddc8:
    // 0x30ddc8: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x30ddc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x30ddcc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x30DDCCu;
    {
        const bool branch_taken_0x30ddcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ddcc) {
            ctx->pc = 0x30DE08u;
            goto label_30de08;
        }
    }
    ctx->pc = 0x30DDD4u;
    // 0x30ddd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30ddd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ddd8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30DDD8u;
    SET_GPR_U32(ctx, 31, 0x30DDE0u);
    ctx->pc = 0x30DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DDD8u;
    // 0x30dddc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30DDD8u, 0x30DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DDE0u;
label_30dde0:
    // 0x30dde0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30DDE0u;
    {
        const bool branch_taken_0x30dde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dde0) {
            ctx->pc = 0x30DE08u;
            goto label_30de08;
        }
    }
    ctx->pc = 0x30DDE8u;
    // 0x30dde8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30DDE8u;
    SET_GPR_U32(ctx, 31, 0x30DDF0u);
    ctx->pc = 0x30DDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DDE8u;
    // 0x30ddec: 0x92040078  lbu         $a0, 0x78($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30DDE8u, 0x30DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DDF0u;
label_30ddf0:
    // 0x30ddf0: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x30ddf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x30ddf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ddf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ddf8: 0x9206000d  lbu         $a2, 0xD($s0)
    ctx->pc = 0x30ddf8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x30ddfc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x30ddfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30de00: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x30DE00u;
    SET_GPR_U32(ctx, 31, 0x30DE08u);
    ctx->pc = 0x30DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE00u;
    // 0x30de04: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x30DE00u, 0x30DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE08u;
label_30de08:
    // 0x30de08: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30DE08u;
    SET_GPR_U32(ctx, 31, 0x30DE10u);
    ctx->pc = 0x30DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE08u;
    // 0x30de0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30DE08u, 0x30DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE10u;
label_30de10:
    // 0x30de10: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30de10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30de14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30de14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30de18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30de18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30de1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30de1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30de20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30de20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30de24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30de24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30de28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30de28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30de2c: 0x3e00008  jr          $ra
    ctx->pc = 0x30DE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE2Cu;
        // 0x30de30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DE34u;
    // 0x30de34: 0x0  nop
    ctx->pc = 0x30de34u;
    // NOP
    // 0x30de38: 0x0  nop
    ctx->pc = 0x30de38u;
    // NOP
    // 0x30de3c: 0x0  nop
    ctx->pc = 0x30de3cu;
    // NOP
    ctx->pc = 0x30de40u;
}
