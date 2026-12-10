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

// Function: sub_00146A20
// Address: 0x146a20 - 0x146f20
void sub_00146A20_0x146a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A20_0x146a20");
#endif

    switch (ctx->pc) {
        case 0x146a50u: goto label_146a50;
        case 0x146a5cu: goto label_146a5c;
        case 0x146a68u: goto label_146a68;
        case 0x146a74u: goto label_146a74;
        case 0x146a88u: goto label_146a88;
        case 0x146a98u: goto label_146a98;
        case 0x146ab0u: goto label_146ab0;
        case 0x146af0u: goto label_146af0;
        case 0x146afcu: goto label_146afc;
        case 0x146b08u: goto label_146b08;
        case 0x146b1cu: goto label_146b1c;
        case 0x146b28u: goto label_146b28;
        case 0x146b38u: goto label_146b38;
        case 0x146b9cu: goto label_146b9c;
        default: break;
    }

    ctx->pc = 0x146a20u;

    // 0x146a20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x146a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x146a24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x146a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x146a28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x146a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x146a2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x146a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x146a30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x146a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x146a34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x146a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146a3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146a40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146a44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x146a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a48: 0xc05024c  jal         func_140930
    ctx->pc = 0x146A48u;
    SET_GPR_U32(ctx, 31, 0x146A50u);
    ctx->pc = 0x146A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A48u;
    // 0x146a4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x146A48u, 0x146A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146A50u;
label_146a50:
    // 0x146a50: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x146a50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a54: 0xc050248  jal         func_140920
    ctx->pc = 0x146A54u;
    SET_GPR_U32(ctx, 31, 0x146A5Cu);
    ctx->pc = 0x146A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A54u;
    // 0x146a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x146A54u, 0x146A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146A5Cu;
label_146a5c:
    // 0x146a5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x146a5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a60: 0xc050238  jal         func_1408E0
    ctx->pc = 0x146A60u;
    SET_GPR_U32(ctx, 31, 0x146A68u);
    ctx->pc = 0x146A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A60u;
    // 0x146a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x146A60u, 0x146A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146A68u;
label_146a68:
    // 0x146a68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x146a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a6c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x146A6Cu;
    SET_GPR_U32(ctx, 31, 0x146A74u);
    ctx->pc = 0x146A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A6Cu;
    // 0x146a70: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x146A6Cu, 0x146A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146A74u;
label_146a74:
    // 0x146a74: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x146a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x146a78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x146a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a7c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x146a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a80: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x146A80u;
    {
        const bool branch_taken_0x146a80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A80u;
        // 0x146a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146a80) {
            ctx->pc = 0x146AD0u;
            goto label_146ad0;
        }
    }
    ctx->pc = 0x146A88u;
label_146a88:
    // 0x146a88: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x146a88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146a8c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x146A8Cu;
    {
        const bool branch_taken_0x146a8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A8Cu;
        // 0x146a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146a8c) {
            ctx->pc = 0x146AC0u;
            goto label_146ac0;
        }
    }
    ctx->pc = 0x146A94u;
    // 0x146a94: 0x0  nop
    ctx->pc = 0x146a94u;
    // NOP
label_146a98:
    // 0x146a98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x146a98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146a9c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x146a9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x146aa0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x146AA0u;
    {
        const bool branch_taken_0x146aa0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x146AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AA0u;
        // 0x146aa4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146aa0) {
            ctx->pc = 0x146AB0u;
            goto label_146ab0;
        }
    }
    ctx->pc = 0x146AA8u;
    // 0x146aa8: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x146AA8u;
    {
        const bool branch_taken_0x146aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AA8u;
        // 0x146aac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146aa8) {
            ctx->pc = 0x146EECu;
            goto label_146eec;
        }
    }
    ctx->pc = 0x146AB0u;
label_146ab0:
    // 0x146ab0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x146ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x146ab4: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x146ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146ab8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x146AB8u;
    {
        const bool branch_taken_0x146ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146ab8) {
            ctx->pc = 0x146A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146a98;
        }
    }
    ctx->pc = 0x146AC0u;
label_146ac0:
    // 0x146ac0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x146ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x146ac4: 0x94102a  slt         $v0, $a0, $s4
    ctx->pc = 0x146ac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x146ac8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x146AC8u;
    {
        const bool branch_taken_0x146ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146ac8) {
            ctx->pc = 0x146A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146a88;
        }
    }
    ctx->pc = 0x146AD0u;
label_146ad0:
    // 0x146ad0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x146ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146ad4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x146ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146ad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x146ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146adc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x146adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146ae0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x146ae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146ae4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x146ae4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146ae8: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x146AE8u;
    SET_GPR_U32(ctx, 31, 0x146AF0u);
    ctx->pc = 0x146AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146AE8u;
    // 0x146aec: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x146AE8u, 0x146AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146AF0u;
label_146af0:
    // 0x146af0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x146af0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146af4: 0xc050238  jal         func_1408E0
    ctx->pc = 0x146AF4u;
    SET_GPR_U32(ctx, 31, 0x146AFCu);
    ctx->pc = 0x146AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146AF4u;
    // 0x146af8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x146AF4u, 0x146AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146AFCu;
label_146afc:
    // 0x146afc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146b00: 0xc050230  jal         func_1408C0
    ctx->pc = 0x146B00u;
    SET_GPR_U32(ctx, 31, 0x146B08u);
    ctx->pc = 0x146B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146B00u;
    // 0x146b04: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x146B00u, 0x146B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146B08u;
label_146b08:
    // 0x146b08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x146b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146b14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x146B14u;
    SET_GPR_U32(ctx, 31, 0x146B1Cu);
    ctx->pc = 0x146B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146B14u;
    // 0x146b18: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x146B14u, 0x146B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146B1Cu;
label_146b1c:
    // 0x146b1c: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x146b1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x146b20: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x146B20u;
    {
        const bool branch_taken_0x146b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B20u;
        // 0x146b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b20) {
            ctx->pc = 0x146B90u;
            goto label_146b90;
        }
    }
    ctx->pc = 0x146B28u;
label_146b28:
    // 0x146b28: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x146b28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146b2c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x146B2Cu;
    {
        const bool branch_taken_0x146b2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B2Cu;
        // 0x146b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b2c) {
            ctx->pc = 0x146B80u;
            goto label_146b80;
        }
    }
    ctx->pc = 0x146B34u;
    // 0x146b34: 0x0  nop
    ctx->pc = 0x146b34u;
    // NOP
label_146b38:
    // 0x146b38: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x146b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x146b3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x146B3Cu;
    {
        const bool branch_taken_0x146b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146b3c) {
            ctx->pc = 0x146B68u;
            goto label_146b68;
        }
    }
    ctx->pc = 0x146B44u;
    // 0x146b44: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x146b44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x146b48: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x146b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x146b4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x146b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x146b50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x146b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x146b58: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x146b58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x146b5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146B5Cu;
    {
        const bool branch_taken_0x146b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B5Cu;
        // 0x146b60: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b5c) {
            ctx->pc = 0x146B70u;
            goto label_146b70;
        }
    }
    ctx->pc = 0x146B64u;
    // 0x146b64: 0x0  nop
    ctx->pc = 0x146b64u;
    // NOP
label_146b68:
    // 0x146b68: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x146b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x146b6c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x146b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_146b70:
    // 0x146b70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x146b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x146b74: 0x95102a  slt         $v0, $a0, $s5
    ctx->pc = 0x146b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x146b78: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x146B78u;
    {
        const bool branch_taken_0x146b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B78u;
        // 0x146b7c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b78) {
            ctx->pc = 0x146B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b38;
        }
    }
    ctx->pc = 0x146B80u;
label_146b80:
    // 0x146b80: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x146b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x146b84: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x146b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x146b88: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x146B88u;
    {
        const bool branch_taken_0x146b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146b88) {
            ctx->pc = 0x146B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b28;
        }
    }
    ctx->pc = 0x146B90u;
label_146b90:
    // 0x146b90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x146b90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146b94: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x146b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x146b98: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x146b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
label_146b9c:
    // 0x146b9c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x146b9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146ba0: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x146BA0u;
    {
        const bool branch_taken_0x146ba0 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x146BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BA0u;
        // 0x146ba4: 0x30e5001f  andi        $a1, $a3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ba0) {
            ctx->pc = 0x146BB4u;
            goto label_146bb4;
        }
    }
    ctx->pc = 0x146BA8u;
    // 0x146ba8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146BA8u;
    {
        const bool branch_taken_0x146ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146ba8) {
            ctx->pc = 0x146BB4u;
            goto label_146bb4;
        }
    }
    ctx->pc = 0x146BB0u;
    // 0x146bb0: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146bb4:
    // 0x146bb4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146BB4u;
    {
        const bool branch_taken_0x146bb4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BB4u;
        // 0x146bb8: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146bb4) {
            ctx->pc = 0x146BC4u;
            goto label_146bc4;
        }
    }
    ctx->pc = 0x146BBCu;
    // 0x146bbc: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146bc0: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146bc0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146bc4:
    // 0x146bc4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146bc8: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x146bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x146bcc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146bd0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x146bd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146bd4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146bd8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x146bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x146bdc: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x146bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x146be0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146be4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146be8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146bec: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146becu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146bf0: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146bf0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146bf4: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x146bf4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146bf8: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146bf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146bfc: 0xa2290000  sb          $t1, 0x0($s1)
    ctx->pc = 0x146bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x146c00: 0xa2280001  sb          $t0, 0x1($s1)
    ctx->pc = 0x146c00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x146c04: 0xa2270002  sb          $a3, 0x2($s1)
    ctx->pc = 0x146c04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x146c08: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x146C08u;
    {
        const bool branch_taken_0x146c08 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x146C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C08u;
        // 0x146c0c: 0xa2240003  sb          $a0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c08) {
            ctx->pc = 0x146C1Cu;
            goto label_146c1c;
        }
    }
    ctx->pc = 0x146C10u;
    // 0x146c10: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146C10u;
    {
        const bool branch_taken_0x146c10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146c10) {
            ctx->pc = 0x146C1Cu;
            goto label_146c1c;
        }
    }
    ctx->pc = 0x146C18u;
    // 0x146c18: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146c1c:
    // 0x146c1c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146C1Cu;
    {
        const bool branch_taken_0x146c1c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C1Cu;
        // 0x146c20: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c1c) {
            ctx->pc = 0x146C2Cu;
            goto label_146c2c;
        }
    }
    ctx->pc = 0x146C24u;
    // 0x146c24: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146c28: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146c28u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146c2c:
    // 0x146c2c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146c30: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x146c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x146c34: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146c38: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x146c38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146c3c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146c40: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x146c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x146c44: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x146c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x146c48: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146c4c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146c50: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146c54: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146c54u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146c58: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146c58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146c5c: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x146c5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146c60: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146c60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146c64: 0xa2290004  sb          $t1, 0x4($s1)
    ctx->pc = 0x146c64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x146c68: 0xa2280005  sb          $t0, 0x5($s1)
    ctx->pc = 0x146c68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x146c6c: 0xa2260006  sb          $a2, 0x6($s1)
    ctx->pc = 0x146c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x146c70: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x146C70u;
    {
        const bool branch_taken_0x146c70 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x146C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C70u;
        // 0x146c74: 0xa2240007  sb          $a0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c70) {
            ctx->pc = 0x146C84u;
            goto label_146c84;
        }
    }
    ctx->pc = 0x146C78u;
    // 0x146c78: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146C78u;
    {
        const bool branch_taken_0x146c78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146c78) {
            ctx->pc = 0x146C84u;
            goto label_146c84;
        }
    }
    ctx->pc = 0x146C80u;
    // 0x146c80: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146c84:
    // 0x146c84: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146C84u;
    {
        const bool branch_taken_0x146c84 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C84u;
        // 0x146c88: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c84) {
            ctx->pc = 0x146C94u;
            goto label_146c94;
        }
    }
    ctx->pc = 0x146C8Cu;
    // 0x146c8c: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146c90: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146c90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146c94:
    // 0x146c94: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146c94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146c98: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x146c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x146c9c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146ca0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x146ca0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146ca4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146ca8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x146ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x146cac: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x146cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x146cb0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146cb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146cb8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146cbc: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146cbcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146cc0: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146cc0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146cc4: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x146cc4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146cc8: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146cc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146ccc: 0xa2290008  sb          $t1, 0x8($s1)
    ctx->pc = 0x146cccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x146cd0: 0xa2280009  sb          $t0, 0x9($s1)
    ctx->pc = 0x146cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x146cd4: 0xa227000a  sb          $a3, 0xA($s1)
    ctx->pc = 0x146cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x146cd8: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x146CD8u;
    {
        const bool branch_taken_0x146cd8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x146CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146CD8u;
        // 0x146cdc: 0xa224000b  sb          $a0, 0xB($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146cd8) {
            ctx->pc = 0x146CECu;
            goto label_146cec;
        }
    }
    ctx->pc = 0x146CE0u;
    // 0x146ce0: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146CE0u;
    {
        const bool branch_taken_0x146ce0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146ce0) {
            ctx->pc = 0x146CECu;
            goto label_146cec;
        }
    }
    ctx->pc = 0x146CE8u;
    // 0x146ce8: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146cec:
    // 0x146cec: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146CECu;
    {
        const bool branch_taken_0x146cec = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146CECu;
        // 0x146cf0: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146cec) {
            ctx->pc = 0x146CFCu;
            goto label_146cfc;
        }
    }
    ctx->pc = 0x146CF4u;
    // 0x146cf4: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146cf8: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146cf8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146cfc:
    // 0x146cfc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146d00: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x146d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x146d04: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146d08: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x146d08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146d0c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146d10: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x146d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x146d14: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x146d14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x146d18: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146d1c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146d20: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146d24: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146d24u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146d28: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146d28u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146d2c: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x146d2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146d30: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146d30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146d34: 0xa229000c  sb          $t1, 0xC($s1)
    ctx->pc = 0x146d34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 9));
    // 0x146d38: 0xa228000d  sb          $t0, 0xD($s1)
    ctx->pc = 0x146d38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x146d3c: 0xa226000e  sb          $a2, 0xE($s1)
    ctx->pc = 0x146d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x146d40: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x146D40u;
    {
        const bool branch_taken_0x146d40 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x146D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D40u;
        // 0x146d44: 0xa224000f  sb          $a0, 0xF($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d40) {
            ctx->pc = 0x146D54u;
            goto label_146d54;
        }
    }
    ctx->pc = 0x146D48u;
    // 0x146d48: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146D48u;
    {
        const bool branch_taken_0x146d48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146d48) {
            ctx->pc = 0x146D54u;
            goto label_146d54;
        }
    }
    ctx->pc = 0x146D50u;
    // 0x146d50: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146d54:
    // 0x146d54: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146D54u;
    {
        const bool branch_taken_0x146d54 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D54u;
        // 0x146d58: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d54) {
            ctx->pc = 0x146D64u;
            goto label_146d64;
        }
    }
    ctx->pc = 0x146D5Cu;
    // 0x146d5c: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146d60: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146d60u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146d64:
    // 0x146d64: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146d64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146d68: 0x24640005  addiu       $a0, $v1, 0x5
    ctx->pc = 0x146d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x146d6c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146d70: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x146d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146d74: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146d78: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x146d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x146d7c: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x146d7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x146d80: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146d84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146d84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146d88: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146d8c: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146d8cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146d90: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146d90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146d94: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x146d94u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146d98: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146d98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146d9c: 0xa2290010  sb          $t1, 0x10($s1)
    ctx->pc = 0x146d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x146da0: 0xa2280011  sb          $t0, 0x11($s1)
    ctx->pc = 0x146da0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x146da4: 0xa2270012  sb          $a3, 0x12($s1)
    ctx->pc = 0x146da4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x146da8: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x146DA8u;
    {
        const bool branch_taken_0x146da8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x146DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146DA8u;
        // 0x146dac: 0xa2240013  sb          $a0, 0x13($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146da8) {
            ctx->pc = 0x146DBCu;
            goto label_146dbc;
        }
    }
    ctx->pc = 0x146DB0u;
    // 0x146db0: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146DB0u;
    {
        const bool branch_taken_0x146db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146db0) {
            ctx->pc = 0x146DBCu;
            goto label_146dbc;
        }
    }
    ctx->pc = 0x146DB8u;
    // 0x146db8: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146dbc:
    // 0x146dbc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146DBCu;
    {
        const bool branch_taken_0x146dbc = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146DBCu;
        // 0x146dc0: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146dbc) {
            ctx->pc = 0x146DCCu;
            goto label_146dcc;
        }
    }
    ctx->pc = 0x146DC4u;
    // 0x146dc4: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146dc8: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146dc8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146dcc:
    // 0x146dcc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146dccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146dd0: 0x24640006  addiu       $a0, $v1, 0x6
    ctx->pc = 0x146dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x146dd4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146dd8: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x146dd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146ddc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146de0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x146de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x146de4: 0x30e5001f  andi        $a1, $a3, 0x1F
    ctx->pc = 0x146de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x146de8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146de8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146dec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146df0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146df4: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146df4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146df8: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146df8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146dfc: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x146dfcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146e00: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146e00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146e04: 0xa2290014  sb          $t1, 0x14($s1)
    ctx->pc = 0x146e04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 9));
    // 0x146e08: 0xa2280015  sb          $t0, 0x15($s1)
    ctx->pc = 0x146e08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x146e0c: 0xa2260016  sb          $a2, 0x16($s1)
    ctx->pc = 0x146e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x146e10: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x146E10u;
    {
        const bool branch_taken_0x146e10 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x146E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E10u;
        // 0x146e14: 0xa2240017  sb          $a0, 0x17($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e10) {
            ctx->pc = 0x146E24u;
            goto label_146e24;
        }
    }
    ctx->pc = 0x146E18u;
    // 0x146e18: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146E18u;
    {
        const bool branch_taken_0x146e18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e18) {
            ctx->pc = 0x146E24u;
            goto label_146e24;
        }
    }
    ctx->pc = 0x146E20u;
    // 0x146e20: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146e24:
    // 0x146e24: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146E24u;
    {
        const bool branch_taken_0x146e24 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E24u;
        // 0x146e28: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e24) {
            ctx->pc = 0x146E34u;
            goto label_146e34;
        }
    }
    ctx->pc = 0x146E2Cu;
    // 0x146e2c: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146e30: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146e30u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146e34:
    // 0x146e34: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x146e34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146e38: 0x24640007  addiu       $a0, $v1, 0x7
    ctx->pc = 0x146e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x146e3c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x146e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x146e40: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x146e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146e44: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x146e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146e48: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x146e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x146e4c: 0x30c5001f  andi        $a1, $a2, 0x1F
    ctx->pc = 0x146e4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x146e50: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x146e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x146e54: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146e54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146e58: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x146e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x146e5c: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x146e5cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146e60: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x146e60u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x146e64: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x146e64u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146e68: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x146e68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x146e6c: 0xa2290018  sb          $t1, 0x18($s1)
    ctx->pc = 0x146e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 9));
    // 0x146e70: 0xa2280019  sb          $t0, 0x19($s1)
    ctx->pc = 0x146e70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 8));
    // 0x146e74: 0xa227001a  sb          $a3, 0x1A($s1)
    ctx->pc = 0x146e74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x146e78: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x146E78u;
    {
        const bool branch_taken_0x146e78 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x146E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E78u;
        // 0x146e7c: 0xa224001b  sb          $a0, 0x1B($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e78) {
            ctx->pc = 0x146E8Cu;
            goto label_146e8c;
        }
    }
    ctx->pc = 0x146E80u;
    // 0x146e80: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146E80u;
    {
        const bool branch_taken_0x146e80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e80) {
            ctx->pc = 0x146E8Cu;
            goto label_146e8c;
        }
    }
    ctx->pc = 0x146E88u;
    // 0x146e88: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x146e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_146e8c:
    // 0x146e8c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x146E8Cu;
    {
        const bool branch_taken_0x146e8c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x146E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E8Cu;
        // 0x146e90: 0x520c3  sra         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e8c) {
            ctx->pc = 0x146E9Cu;
            goto label_146e9c;
        }
    }
    ctx->pc = 0x146E94u;
    // 0x146e94: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x146e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x146e98: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x146e98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
label_146e9c:
    // 0x146e9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146ea0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x146ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x146ea4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x146ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x146ea8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x146ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146eac: 0x28640010  slti        $a0, $v1, 0x10
    ctx->pc = 0x146eacu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x146eb0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x146eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x146eb4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x146eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x146eb8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x146eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x146ebc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x146ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x146ec0: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x146ec0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146ec4: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x146ec4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x146ec8: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x146ec8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x146ecc: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x146eccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x146ed0: 0xa228001c  sb          $t0, 0x1C($s1)
    ctx->pc = 0x146ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 8));
    // 0x146ed4: 0xa227001d  sb          $a3, 0x1D($s1)
    ctx->pc = 0x146ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 7));
    // 0x146ed8: 0xa226001e  sb          $a2, 0x1E($s1)
    ctx->pc = 0x146ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 6));
    // 0x146edc: 0xa225001f  sb          $a1, 0x1F($s1)
    ctx->pc = 0x146edcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 5));
    // 0x146ee0: 0x1480ff2e  bnez        $a0, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x146EE0u;
    {
        const bool branch_taken_0x146ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x146EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146EE0u;
        // 0x146ee4: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ee0) {
            ctx->pc = 0x146B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b9c;
        }
    }
    ctx->pc = 0x146EE8u;
    // 0x146ee8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x146ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_146eec:
    // 0x146eec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x146eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x146ef0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x146ef0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x146ef4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x146ef4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x146ef8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x146ef8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146efc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146f08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x146F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F0Cu;
        // 0x146f10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146F14u;
    // 0x146f14: 0x0  nop
    ctx->pc = 0x146f14u;
    // NOP
    // 0x146f18: 0x0  nop
    ctx->pc = 0x146f18u;
    // NOP
    // 0x146f1c: 0x0  nop
    ctx->pc = 0x146f1cu;
    // NOP
    ctx->pc = 0x146f20u;
}
