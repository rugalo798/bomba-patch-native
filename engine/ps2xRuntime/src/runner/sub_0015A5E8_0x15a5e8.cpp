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

// Function: sub_0015A5E8
// Address: 0x15a5e8 - 0x15a670
void sub_0015A5E8_0x15a5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A5E8_0x15a5e8");
#endif

    switch (ctx->pc) {
        case 0x15a614u: goto label_15a614;
        case 0x15a62cu: goto label_15a62c;
        case 0x15a644u: goto label_15a644;
        default: break;
    }

    ctx->pc = 0x15a5e8u;

    // 0x15a5e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15a5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15a5ec: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a5f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a5f4: 0x2452e0b0  addiu       $s2, $v0, -0x1F50
    ctx->pc = 0x15a5f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959280));
    // 0x15a5f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E0B0u));
    // 0x15a5fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a600: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a604: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x15A604u;
    {
        const bool branch_taken_0x15a604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A604u;
        // 0x15a608: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a604) {
            ctx->pc = 0x15A64Cu;
            goto label_15a64c;
        }
    }
    ctx->pc = 0x15A60Cu;
    // 0x15a60c: 0xc041494  jal         func_105250
    ctx->pc = 0x15A60Cu;
    SET_GPR_U32(ctx, 31, 0x15A614u);
    ctx->pc = 0x15A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A60Cu;
    // 0x15a610: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x15A60Cu, 0x15A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A614u;
label_15a614:
    // 0x15a614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15a614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a618: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a61c: 0x8c45e080  lw          $a1, -0x1F80($v0)
    ctx->pc = 0x15a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35E080u));
    // 0x15a620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a624: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15A624u;
    SET_GPR_U32(ctx, 31, 0x15A62Cu);
    ctx->pc = 0x15A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A624u;
    // 0x15a628: 0x2610e108  addiu       $s0, $s0, -0x1EF8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15A624u, 0x15A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A62Cu;
label_15a62c:
    // 0x15a62c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a62cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a630: 0xac6259a0  sw          $v0, 0x59A0($v1)
    ctx->pc = 0x15a630u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3659A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3659A0u, _value); } while (0);
    // 0x15a634: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15a634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15a638: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15a638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a63c: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15A63Cu;
    SET_GPR_U32(ctx, 31, 0x15A644u);
    ctx->pc = 0x15A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A63Cu;
    // 0x15a640: 0xacb159a4  sw          $s1, 0x59A4($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 22948), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15A63Cu, 0x15A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A644u;
label_15a644:
    // 0x15a644: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a648: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15a648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_15a64c:
    // 0x15a64c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15a650: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a650u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a654: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x15a654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x15a658: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a658u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a65c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a65cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a660: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a664: 0x3e00008  jr          $ra
    ctx->pc = 0x15A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A664u;
        // 0x15a668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A66Cu;
    // 0x15a66c: 0x0  nop
    ctx->pc = 0x15a66cu;
    // NOP
    ctx->pc = 0x15a670u;
}
