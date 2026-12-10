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

// Function: sub_001AAFA0
// Address: 0x1aafa0 - 0x1ab0a0
void sub_001AAFA0_0x1aafa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AAFA0_0x1aafa0");
#endif

    switch (ctx->pc) {
        case 0x1aafecu: goto label_1aafec;
        case 0x1ab01cu: goto label_1ab01c;
        case 0x1ab048u: goto label_1ab048;
        case 0x1ab074u: goto label_1ab074;
        case 0x1ab084u: goto label_1ab084;
        default: break;
    }

    ctx->pc = 0x1aafa0u;

    // 0x1aafa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1aafa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1aafa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1aafa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1aafa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aafa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aafac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aafacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aafb0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1aafb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1aafb4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1aafb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aafb8: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AAFB8u;
    {
        const bool branch_taken_0x1aafb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFB8u;
        // 0x1aafbc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafb8) {
            ctx->pc = 0x1AB084u;
            goto label_1ab084;
        }
    }
    ctx->pc = 0x1AAFC0u;
    // 0x1aafc0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1aafc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aafc4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1aafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1aafc8: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1aafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1aafcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aafccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafd0: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x1aafd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1aafd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aafd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aafd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aafdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aafe0: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1aafe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1aafe4: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x1AAFE4u;
    SET_GPR_U32(ctx, 31, 0x1AAFECu);
    ctx->pc = 0x1AAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFE4u;
    // 0x1aafe8: 0x24460fb9  addiu       $a2, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x1AAFE4u, 0x1AAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFECu;
label_1aafec:
    // 0x1aafec: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1aafecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aaff0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1aaff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1aaff4: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1aaff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1aaff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aaff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaffc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aaffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab000: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x1ab000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1ab004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ab008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab00c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ab00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab010: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1ab010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1ab014: 0xc05e4c8  jal         func_179320
    ctx->pc = 0x1AB014u;
    SET_GPR_U32(ctx, 31, 0x1AB01Cu);
    ctx->pc = 0x1AB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB014u;
    // 0x1ab018: 0x24470fa0  addiu       $a3, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179320u, 0x1AB014u, 0x1AB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB01Cu;
label_1ab01c:
    // 0x1ab01c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ab01cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ab020: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ab020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ab024: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ab024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ab028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab02c: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x1ab02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1ab030: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ab034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ab038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab03c: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1ab03cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1ab040: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1AB040u;
    SET_GPR_U32(ctx, 31, 0x1AB048u);
    ctx->pc = 0x1AB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB040u;
    // 0x1ab044: 0x24460fb9  addiu       $a2, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1AB040u, 0x1AB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB048u;
label_1ab048:
    // 0x1ab048: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ab048u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ab04c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ab04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ab050: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ab050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ab054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab058: 0x2405007b  addiu       $a1, $zero, 0x7B
    ctx->pc = 0x1ab058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x1ab05c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ab060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ab064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab068: 0x90420068  lbu         $v0, 0x68($v0)
    ctx->pc = 0x1ab068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x1ab06c: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x1AB06Cu;
    SET_GPR_U32(ctx, 31, 0x1AB074u);
    ctx->pc = 0x1AB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB06Cu;
    // 0x1ab070: 0x24460fa5  addiu       $a2, $v0, 0xFA5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x1AB06Cu, 0x1AB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB074u;
label_1ab074:
    // 0x1ab074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab078: 0x2405041a  addiu       $a1, $zero, 0x41A
    ctx->pc = 0x1ab078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1050));
    // 0x1ab07c: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1AB07Cu;
    SET_GPR_U32(ctx, 31, 0x1AB084u);
    ctx->pc = 0x1AB080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB07Cu;
    // 0x1ab080: 0x2406041b  addiu       $a2, $zero, 0x41B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1051));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1AB07Cu, 0x1AB084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB084u;
label_1ab084:
    // 0x1ab084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab08c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab090: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB090u;
        // 0x1ab094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB098u;
    // 0x1ab098: 0x0  nop
    ctx->pc = 0x1ab098u;
    // NOP
    // 0x1ab09c: 0x0  nop
    ctx->pc = 0x1ab09cu;
    // NOP
    ctx->pc = 0x1ab0a0u;
}
