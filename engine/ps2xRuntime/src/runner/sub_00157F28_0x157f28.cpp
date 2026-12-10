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

// Function: sub_00157F28
// Address: 0x157f28 - 0x157fd8
void sub_00157F28_0x157f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157F28_0x157f28");
#endif

    switch (ctx->pc) {
        case 0x157f50u: goto label_157f50;
        case 0x157f58u: goto label_157f58;
        case 0x157f78u: goto label_157f78;
        case 0x157f80u: goto label_157f80;
        case 0x157f94u: goto label_157f94;
        case 0x157fa8u: goto label_157fa8;
        case 0x157fb4u: goto label_157fb4;
        default: break;
    }

    ctx->pc = 0x157f28u;

    // 0x157f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157f2c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x157f2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157f34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x157f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x157f3c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x157F3Cu;
    {
        const bool branch_taken_0x157f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x157F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F3Cu;
        // 0x157f40: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f3c) {
            ctx->pc = 0x157F58u;
            goto label_157f58;
        }
    }
    ctx->pc = 0x157F44u;
    // 0x157f44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157f48: 0xc055a16  jal         func_156858
    ctx->pc = 0x157F48u;
    SET_GPR_U32(ctx, 31, 0x157F50u);
    ctx->pc = 0x157F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157F48u;
    // 0x157f4c: 0x2484a160  addiu       $a0, $a0, -0x5EA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157F48u, 0x157F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F50u;
label_157f50:
    // 0x157f50: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x157F50u;
    {
        const bool branch_taken_0x157f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F50u;
        // 0x157f54: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f50) {
            ctx->pc = 0x157FC8u;
            goto label_157fc8;
        }
    }
    ctx->pc = 0x157F58u;
label_157f58:
    // 0x157f58: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x157f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x157f5c: 0x3c08000f  lui         $t0, 0xF
    ctx->pc = 0x157f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)15 << 16));
    // 0x157f60: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x157f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x157f64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x157f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x157f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x157f6c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x157f6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x157f70: 0xc0579ac  jal         func_15E6B0
    ctx->pc = 0x157F70u;
    SET_GPR_U32(ctx, 31, 0x157F78u);
    ctx->pc = 0x157F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157F70u;
    // 0x157f74: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6B0u, 0x157F70u, 0x157F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F78u;
label_157f78:
    // 0x157f78: 0xc057a14  jal         func_15E850
    ctx->pc = 0x157F78u;
    SET_GPR_U32(ctx, 31, 0x157F80u);
    ctx->pc = 0x157F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157F78u;
    // 0x157f7c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x157F78u, 0x157F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F80u;
label_157f80:
    // 0x157f80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x157f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157f84: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x157F84u;
    {
        const bool branch_taken_0x157f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x157f84) {
            ctx->pc = 0x157FA0u;
            goto label_157fa0;
        }
    }
    ctx->pc = 0x157F8Cu;
    // 0x157f8c: 0xc0579f2  jal         func_15E7C8
    ctx->pc = 0x157F8Cu;
    SET_GPR_U32(ctx, 31, 0x157F94u);
    ctx->pc = 0x157F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157F8Cu;
    // 0x157f90: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7C8u, 0x157F8Cu, 0x157F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F94u;
label_157f94:
    // 0x157f94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x157F94u;
    {
        const bool branch_taken_0x157f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F94u;
        // 0x157f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f94) {
            ctx->pc = 0x157FC8u;
            goto label_157fc8;
        }
    }
    ctx->pc = 0x157F9Cu;
    // 0x157f9c: 0x0  nop
    ctx->pc = 0x157f9cu;
    // NOP
label_157fa0:
    // 0x157fa0: 0xc057d54  jal         func_15F550
    ctx->pc = 0x157FA0u;
    SET_GPR_U32(ctx, 31, 0x157FA8u);
    ctx->pc = 0x157FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157FA0u;
    // 0x157fa4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F550u, 0x157FA0u, 0x157FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157FA8u;
label_157fa8:
    // 0x157fa8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x157fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x157fac: 0xc057d64  jal         func_15F590
    ctx->pc = 0x157FACu;
    SET_GPR_U32(ctx, 31, 0x157FB4u);
    ctx->pc = 0x157FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157FACu;
    // 0x157fb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F590u, 0x157FACu, 0x157FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157FB4u;
label_157fb4:
    // 0x157fb4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x157fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x157fb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x157fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157fbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x157fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157fc0: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x157fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x157fc4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x157fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_157fc8:
    // 0x157fc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157fc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157fcc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x157FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FD0u;
        // 0x157fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157FD8u;
}
