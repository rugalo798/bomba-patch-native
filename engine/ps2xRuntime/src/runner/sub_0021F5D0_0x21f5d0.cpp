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

// Function: sub_0021F5D0
// Address: 0x21f5d0 - 0x21f650
void sub_0021F5D0_0x21f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F5D0_0x21f5d0");
#endif

    switch (ctx->pc) {
        case 0x21f5e0u: goto label_21f5e0;
        case 0x21f5f4u: goto label_21f5f4;
        case 0x21f608u: goto label_21f608;
        case 0x21f61cu: goto label_21f61c;
        case 0x21f62cu: goto label_21f62c;
        default: break;
    }

    ctx->pc = 0x21f5d0u;

    // 0x21f5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f5d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F5D8u;
    SET_GPR_U32(ctx, 31, 0x21F5E0u);
    ctx->pc = 0x21F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F5D8u;
    // 0x21f5dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F5D8u, 0x21F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5E0u;
label_21f5e0:
    // 0x21f5e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f5e4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F5E4u;
    {
        const bool branch_taken_0x21f5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f5e4) {
            ctx->pc = 0x21F5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F5E4u;
            // 0x21f5e8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F5F4u;
            goto label_21f5f4;
        }
    }
    ctx->pc = 0x21F5ECu;
    // 0x21f5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F5ECu;
    {
        const bool branch_taken_0x21f5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F5ECu;
        // 0x21f5f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f5ec) {
            ctx->pc = 0x21F600u;
            goto label_21f600;
        }
    }
    ctx->pc = 0x21F5F4u;
label_21f5f4:
    // 0x21f5f4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F5F4u;
    {
        const bool branch_taken_0x21f5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f5f4) {
            ctx->pc = 0x21F5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F5F4u;
            // 0x21f5f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F600u;
            goto label_21f600;
        }
    }
    ctx->pc = 0x21F5FCu;
    // 0x21f5fc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f600:
    // 0x21f600: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F600u;
    SET_GPR_U32(ctx, 31, 0x21F608u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F600u, 0x21F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F608u;
label_21f608:
    // 0x21f608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f60c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F60Cu;
    {
        const bool branch_taken_0x21f60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f60c) {
            ctx->pc = 0x21F61Cu;
            goto label_21f61c;
        }
    }
    ctx->pc = 0x21F614u;
    // 0x21f614: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F614u;
    {
        const bool branch_taken_0x21f614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F614u;
        // 0x21f618: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f614) {
            ctx->pc = 0x21F634u;
            goto label_21f634;
        }
    }
    ctx->pc = 0x21F61Cu;
label_21f61c:
    // 0x21f61c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F61Cu;
    {
        const bool branch_taken_0x21f61c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f61c) {
            ctx->pc = 0x21F620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F61Cu;
            // 0x21f620: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F62Cu;
            goto label_21f62c;
        }
    }
    ctx->pc = 0x21F624u;
    // 0x21f624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F624u;
    {
        const bool branch_taken_0x21f624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F624u;
        // 0x21f628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f624) {
            ctx->pc = 0x21F634u;
            goto label_21f634;
        }
    }
    ctx->pc = 0x21F62Cu;
label_21f62c:
    // 0x21f62c: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21f62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21f630: 0x2173e  dsrl32      $v0, $v0, 28
    ctx->pc = 0x21f630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 28));
label_21f634:
    // 0x21f634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f63c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F63Cu;
        // 0x21f640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F644u;
    // 0x21f644: 0x0  nop
    ctx->pc = 0x21f644u;
    // NOP
    // 0x21f648: 0x0  nop
    ctx->pc = 0x21f648u;
    // NOP
    // 0x21f64c: 0x0  nop
    ctx->pc = 0x21f64cu;
    // NOP
    ctx->pc = 0x21f650u;
}
