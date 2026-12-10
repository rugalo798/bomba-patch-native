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

// Function: sub_0010EEB8
// Address: 0x10eeb8 - 0x10f0c0
void sub_0010EEB8_0x10eeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EEB8_0x10eeb8");
#endif

    switch (ctx->pc) {
        case 0x10ef08u: goto label_10ef08;
        case 0x10ef2cu: goto label_10ef2c;
        case 0x10ef34u: goto label_10ef34;
        case 0x10ef48u: goto label_10ef48;
        case 0x10ef60u: goto label_10ef60;
        case 0x10ef94u: goto label_10ef94;
        case 0x10ef9cu: goto label_10ef9c;
        case 0x10efb0u: goto label_10efb0;
        case 0x10efc8u: goto label_10efc8;
        case 0x10f010u: goto label_10f010;
        case 0x10f018u: goto label_10f018;
        case 0x10f028u: goto label_10f028;
        case 0x10f040u: goto label_10f040;
        case 0x10f068u: goto label_10f068;
        case 0x10f084u: goto label_10f084;
        default: break;
    }

    ctx->pc = 0x10eeb8u;

    // 0x10eeb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10eeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10eebc: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10eec0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10eec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10eec4: 0x24846cd0  addiu       $a0, $a0, 0x6CD0
    ctx->pc = 0x10eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27856));
    // 0x10eec8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10eec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10eecc: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x10eeccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x10eed0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10eed4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10eed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10eed8: 0x26504268  addiu       $s0, $s2, 0x4268
    ctx->pc = 0x10eed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 17000));
    // 0x10eedc: 0x8e454268  lw          $a1, 0x4268($s2)
    ctx->pc = 0x10eedcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x354268u));
    // 0x10eee0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x10eee0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x35426Cu));
    // 0x10eee4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x10eee4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x354270u));
    // 0x10eee8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x10eee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eeec: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x10eeecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x10eef0: 0xe94821  addu        $t1, $a3, $t1
    ctx->pc = 0x10eef0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x10eef4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x10eef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eef8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x10eef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x10eefc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x10eefcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x10ef00: 0xc042032  jal         func_1080C8
    ctx->pc = 0x10EF00u;
    SET_GPR_U32(ctx, 31, 0x10EF08u);
    ctx->pc = 0x10EF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF00u;
    // 0x10ef04: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1080C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1080C8u, 0x10EF00u, 0x10EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF08u;
label_10ef08:
    // 0x10ef08: 0x40803000  mtc0        $zero, Wired
    ctx->pc = 0x10ef08u;
    ctx->cop0_wired = GPR_U32(ctx, 0) & 0x3F; ctx->cop0_random = 47;
    // 0x10ef0c: 0x40f  sync.p
    ctx->pc = 0x10ef0cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10ef10: 0x8e514268  lw          $s1, 0x4268($s2)
    ctx->pc = 0x10ef10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17000)));
    // 0x10ef14: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x10ef14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10ef18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EF18u;
    {
        const bool branch_taken_0x10ef18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF18u;
        // 0x10ef1c: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ef18) {
            ctx->pc = 0x10EF34u;
            goto label_10ef34;
        }
    }
    ctx->pc = 0x10EF20u;
    // 0x10ef20: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10ef24: 0xc042032  jal         func_1080C8
    ctx->pc = 0x10EF24u;
    SET_GPR_U32(ctx, 31, 0x10EF2Cu);
    ctx->pc = 0x10EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF24u;
    // 0x10ef28: 0x24846d08  addiu       $a0, $a0, 0x6D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1080C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1080C8u, 0x10EF24u, 0x10EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF2Cu;
label_10ef2c:
    // 0x10ef2c: 0xc043eb6  jal         func_10FAD8
    ctx->pc = 0x10EF2Cu;
    SET_GPR_U32(ctx, 31, 0x10EF34u);
    ctx->pc = 0x10EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF2Cu;
    // 0x10ef30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FAD8u, 0x10EF2Cu, 0x10EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF34u;
label_10ef34:
    // 0x10ef34: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10ef34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10ef38: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10EF38u;
    {
        const bool branch_taken_0x10ef38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF38u;
        // 0x10ef3c: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ef38) {
            ctx->pc = 0x10EF70u;
            goto label_10ef70;
        }
    }
    ctx->pc = 0x10EF40u;
    // 0x10ef40: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10ef40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10ef44: 0x0  nop
    ctx->pc = 0x10ef44u;
    // NOP
label_10ef48:
    // 0x10ef48: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10ef48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ef4c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10ef4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10ef50: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10ef50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10ef54: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10ef54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10ef58: 0xc043b76  jal         func_10EDD8
    ctx->pc = 0x10EF58u;
    SET_GPR_U32(ctx, 31, 0x10EF60u);
    ctx->pc = 0x10EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF58u;
    // 0x10ef5c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDD8u, 0x10EF58u, 0x10EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF60u;
label_10ef60:
    // 0x10ef60: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10ef60u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10ef64: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10ef64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10ef68: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10EF68u;
    {
        const bool branch_taken_0x10ef68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ef68) {
            ctx->pc = 0x10EF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EF68u;
            // 0x10ef6c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ef48;
        }
    }
    ctx->pc = 0x10EF70u;
label_10ef70:
    // 0x10ef70: 0x26504268  addiu       $s0, $s2, 0x4268
    ctx->pc = 0x10ef70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 17000));
    // 0x10ef74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x10ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10ef78: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10ef78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x10ef7c: 0x2a230031  slti        $v1, $s1, 0x31
    ctx->pc = 0x10ef7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10ef80: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10EF80u;
    {
        const bool branch_taken_0x10ef80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF80u;
        // 0x10ef84: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ef80) {
            ctx->pc = 0x10EFA0u;
            goto label_10efa0;
        }
    }
    ctx->pc = 0x10EF88u;
    // 0x10ef88: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10ef88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10ef8c: 0xc042032  jal         func_1080C8
    ctx->pc = 0x10EF8Cu;
    SET_GPR_U32(ctx, 31, 0x10EF94u);
    ctx->pc = 0x10EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF8Cu;
    // 0x10ef90: 0x24846d20  addiu       $a0, $a0, 0x6D20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1080C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1080C8u, 0x10EF8Cu, 0x10EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF94u;
label_10ef94:
    // 0x10ef94: 0xc043eb6  jal         func_10FAD8
    ctx->pc = 0x10EF94u;
    SET_GPR_U32(ctx, 31, 0x10EF9Cu);
    ctx->pc = 0x10EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF94u;
    // 0x10ef98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FAD8u, 0x10EF94u, 0x10EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EF9Cu;
label_10ef9c:
    // 0x10ef9c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10ef9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_10efa0:
    // 0x10efa0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10EFA0u;
    {
        const bool branch_taken_0x10efa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EFA0u;
        // 0x10efa4: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10efa0) {
            ctx->pc = 0x10EFD8u;
            goto label_10efd8;
        }
    }
    ctx->pc = 0x10EFA8u;
    // 0x10efa8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10efa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10efac: 0x0  nop
    ctx->pc = 0x10efacu;
    // NOP
label_10efb0:
    // 0x10efb0: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10efb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10efb4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10efb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10efb8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10efb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10efbc: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10efbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10efc0: 0xc043b76  jal         func_10EDD8
    ctx->pc = 0x10EFC0u;
    SET_GPR_U32(ctx, 31, 0x10EFC8u);
    ctx->pc = 0x10EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EFC0u;
    // 0x10efc4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDD8u, 0x10EFC0u, 0x10EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFC8u;
label_10efc8:
    // 0x10efc8: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10efc8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10efcc: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10efccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10efd0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10EFD0u;
    {
        const bool branch_taken_0x10efd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10efd0) {
            ctx->pc = 0x10EFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EFD0u;
            // 0x10efd4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10efb0;
        }
    }
    ctx->pc = 0x10EFD8u;
label_10efd8:
    // 0x10efd8: 0x26504268  addiu       $s0, $s2, 0x4268
    ctx->pc = 0x10efd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 17000));
    // 0x10efdc: 0xae19000c  sw          $t9, 0xC($s0)
    ctx->pc = 0x10efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 25));
    // 0x10efe0: 0x40993000  mtc0        $t9, Wired
    ctx->pc = 0x10efe0u;
    ctx->cop0_wired = GPR_U32(ctx, 25) & 0x3F; ctx->cop0_random = 47;
    // 0x10efe4: 0x40f  sync.p
    ctx->pc = 0x10efe4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10efe8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x10efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10efec: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10EFECu;
    {
        const bool branch_taken_0x10efec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x10efec) {
            ctx->pc = 0x10EFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EFECu;
            // 0x10eff0: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F054u;
            goto label_10f054;
        }
    }
    ctx->pc = 0x10EFF4u;
    // 0x10eff4: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10eff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x10eff8: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x10eff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10effc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10EFFCu;
    {
        const bool branch_taken_0x10effc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EFFCu;
        // 0x10f000: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10effc) {
            ctx->pc = 0x10F01Cu;
            goto label_10f01c;
        }
    }
    ctx->pc = 0x10F004u;
    // 0x10f004: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10f004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10f008: 0xc042032  jal         func_1080C8
    ctx->pc = 0x10F008u;
    SET_GPR_U32(ctx, 31, 0x10F010u);
    ctx->pc = 0x10F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F008u;
    // 0x10f00c: 0x24846d38  addiu       $a0, $a0, 0x6D38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1080C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1080C8u, 0x10F008u, 0x10F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F010u;
label_10f010:
    // 0x10f010: 0xc043eb6  jal         func_10FAD8
    ctx->pc = 0x10F010u;
    SET_GPR_U32(ctx, 31, 0x10F018u);
    ctx->pc = 0x10F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F010u;
    // 0x10f014: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FAD8u, 0x10F010u, 0x10F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F018u;
label_10f018:
    // 0x10f018: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10f018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_10f01c:
    // 0x10f01c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10F01Cu;
    {
        const bool branch_taken_0x10f01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F01Cu;
        // 0x10f020: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f01c) {
            ctx->pc = 0x10F050u;
            goto label_10f050;
        }
    }
    ctx->pc = 0x10F024u;
    // 0x10f024: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10f024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10f028:
    // 0x10f028: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10f028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f02c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10f02cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10f030: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10f030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10f034: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10f034u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10f038: 0xc043b76  jal         func_10EDD8
    ctx->pc = 0x10F038u;
    SET_GPR_U32(ctx, 31, 0x10F040u);
    ctx->pc = 0x10F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F038u;
    // 0x10f03c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDD8u, 0x10F038u, 0x10F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F040u;
label_10f040:
    // 0x10f040: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10f040u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10f044: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10f044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10f048: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10F048u;
    {
        const bool branch_taken_0x10f048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f048) {
            ctx->pc = 0x10F04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F048u;
            // 0x10f04c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f028;
        }
    }
    ctx->pc = 0x10F050u;
label_10f050:
    // 0x10f050: 0x320802d  daddu       $s0, $t9, $zero
    ctx->pc = 0x10f050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_10f054:
    // 0x10f054: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x10f054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x10f058: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10F058u;
    {
        const bool branch_taken_0x10f058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F058u;
        // 0x10f05c: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f058) {
            ctx->pc = 0x10F090u;
            goto label_10f090;
        }
    }
    ctx->pc = 0x10F060u;
    // 0x10f060: 0x3c02e000  lui         $v0, 0xE000
    ctx->pc = 0x10f060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57344 << 16));
    // 0x10f064: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10f064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_10f068:
    // 0x10f068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10f068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f06c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10f06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10f070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10f074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f078: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10f078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f07c: 0xc043b76  jal         func_10EDD8
    ctx->pc = 0x10F07Cu;
    SET_GPR_U32(ctx, 31, 0x10F084u);
    ctx->pc = 0x10F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F07Cu;
    // 0x10f080: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EDD8u, 0x10F07Cu, 0x10F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F084u;
label_10f084:
    // 0x10f084: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x10f084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x10f088: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10F088u;
    {
        const bool branch_taken_0x10f088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F088u;
        // 0x10f08c: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f088) {
            ctx->pc = 0x10F068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f068;
        }
    }
    ctx->pc = 0x10F090u;
label_10f090:
    // 0x10f090: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10f090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10f094: 0x320102d  daddu       $v0, $t9, $zero
    ctx->pc = 0x10f094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f098: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10f098u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f09c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10f09cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f0a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f0a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x10F0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F0A4u;
        // 0x10f0a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F0ACu;
    // 0x10f0ac: 0x0  nop
    ctx->pc = 0x10f0acu;
    // NOP
    // 0x10f0b0: 0x0  nop
    ctx->pc = 0x10f0b0u;
    // NOP
    // 0x10f0b4: 0x0  nop
    ctx->pc = 0x10f0b4u;
    // NOP
    // 0x10f0b8: 0x0  nop
    ctx->pc = 0x10f0b8u;
    // NOP
    // 0x10f0bc: 0x0  nop
    ctx->pc = 0x10f0bcu;
    // NOP
    ctx->pc = 0x10f0c0u;
}
