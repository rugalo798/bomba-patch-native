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

// Function: sub_00139EE0
// Address: 0x139ee0 - 0x139fd0
void sub_00139EE0_0x139ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139EE0_0x139ee0");
#endif

    switch (ctx->pc) {
        case 0x139f20u: goto label_139f20;
        case 0x139f28u: goto label_139f28;
        case 0x139f2cu: goto label_139f2c;
        case 0x139f34u: goto label_139f34;
        case 0x139f50u: goto label_139f50;
        case 0x139f58u: goto label_139f58;
        case 0x139f80u: goto label_139f80;
        case 0x139f88u: goto label_139f88;
        case 0x139fb0u: goto label_139fb0;
        default: break;
    }

    ctx->pc = 0x139ee0u;

    // 0x139ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139ee4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x139ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x139eec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x139eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x139ef0: 0x9043d692  lbu         $v1, -0x296E($v0)
    ctx->pc = 0x139ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD692u));
    // 0x139ef4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x139ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139ef8: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x139EF8u;
    {
        const bool branch_taken_0x139ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x139ef8) {
            ctx->pc = 0x139FA8u;
            goto label_139fa8;
        }
    }
    ctx->pc = 0x139F00u;
    // 0x139f00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x139f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139f04: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x139F04u;
    {
        const bool branch_taken_0x139f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x139f04) {
            ctx->pc = 0x139F80u;
            goto label_139f80;
        }
    }
    ctx->pc = 0x139F0Cu;
    // 0x139f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139f10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139F10u;
    {
        const bool branch_taken_0x139f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x139f10) {
            ctx->pc = 0x139F20u;
            goto label_139f20;
        }
    }
    ctx->pc = 0x139F18u;
    // 0x139f18: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x139F18u;
    {
        const bool branch_taken_0x139f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f18) {
            ctx->pc = 0x139FA8u;
            goto label_139fa8;
        }
    }
    ctx->pc = 0x139F20u;
label_139f20:
    // 0x139f20: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139F20u;
    SET_GPR_U32(ctx, 31, 0x139F28u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139F20u, 0x139F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F28u;
label_139f28:
    // 0x139f28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139f2c:
    // 0x139f2c: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139F2Cu;
    SET_GPR_U32(ctx, 31, 0x139F34u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139F2Cu, 0x139F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F34u;
label_139f34:
    // 0x139f34: 0x0  nop
    ctx->pc = 0x139f34u;
    // NOP
    // 0x139f38: 0x0  nop
    ctx->pc = 0x139f38u;
    // NOP
    // 0x139f3c: 0x0  nop
    ctx->pc = 0x139f3cu;
    // NOP
    // 0x139f40: 0x0  nop
    ctx->pc = 0x139f40u;
    // NOP
    // 0x139f44: 0x1202fff9  beq         $s0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x139F44u;
    {
        const bool branch_taken_0x139f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x139f44) {
            ctx->pc = 0x139F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139f2c;
        }
    }
    ctx->pc = 0x139F4Cu;
    // 0x139f4c: 0x0  nop
    ctx->pc = 0x139f4cu;
    // NOP
label_139f50:
    // 0x139f50: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139F50u;
    SET_GPR_U32(ctx, 31, 0x139F58u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139F50u, 0x139F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F58u;
label_139f58:
    // 0x139f58: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139f5c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139f60: 0x8c84d694  lw          $a0, -0x296C($a0)
    ctx->pc = 0x139f60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD694u));
    // 0x139f64: 0x9063d691  lbu         $v1, -0x296F($v1)
    ctx->pc = 0x139f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD691u));
    // 0x139f68: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x139f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x139f6c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x139f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139f70: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139F70u;
    {
        const bool branch_taken_0x139f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139f70) {
            ctx->pc = 0x139F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139f50;
        }
    }
    ctx->pc = 0x139F78u;
    // 0x139f78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x139F78u;
    {
        const bool branch_taken_0x139f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f78) {
            ctx->pc = 0x139FA8u;
            goto label_139fa8;
        }
    }
    ctx->pc = 0x139F80u;
label_139f80:
    // 0x139f80: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139F80u;
    SET_GPR_U32(ctx, 31, 0x139F88u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139F80u, 0x139F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F88u;
label_139f88:
    // 0x139f88: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139f8c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139f90: 0x8c84d694  lw          $a0, -0x296C($a0)
    ctx->pc = 0x139f90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD694u));
    // 0x139f94: 0x9063d691  lbu         $v1, -0x296F($v1)
    ctx->pc = 0x139f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD691u));
    // 0x139f98: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x139f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x139f9c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x139f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139fa0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139FA0u;
    {
        const bool branch_taken_0x139fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139fa0) {
            ctx->pc = 0x139F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139f80;
        }
    }
    ctx->pc = 0x139FA8u;
label_139fa8:
    // 0x139fa8: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139FA8u;
    SET_GPR_U32(ctx, 31, 0x139FB0u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139FA8u, 0x139FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FB0u;
label_139fb0:
    // 0x139fb0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139fb4: 0xac62d694  sw          $v0, -0x296C($v1)
    ctx->pc = 0x139fb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4DD694u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD694u, _value); } while (0);
    // 0x139fb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139fbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x139fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x139FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FC0u;
        // 0x139fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139FC8u;
    // 0x139fc8: 0x0  nop
    ctx->pc = 0x139fc8u;
    // NOP
    // 0x139fcc: 0x0  nop
    ctx->pc = 0x139fccu;
    // NOP
    ctx->pc = 0x139fd0u;
}
