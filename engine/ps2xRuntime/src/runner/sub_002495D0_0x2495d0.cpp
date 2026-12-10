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

// Function: sub_002495D0
// Address: 0x2495d0 - 0x2496d0
void sub_002495D0_0x2495d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002495D0_0x2495d0");
#endif

    switch (ctx->pc) {
        case 0x2495e8u: goto label_2495e8;
        case 0x2496b0u: goto label_2496b0;
        case 0x2496b8u: goto label_2496b8;
        case 0x2496c0u: goto label_2496c0;
        default: break;
    }

    ctx->pc = 0x2495d0u;

    // 0x2495d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2495d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2495d4: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2495d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2495d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2495d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2495dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2495dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495e0: 0x24843df0  addiu       $a0, $a0, 0x3DF0
    ctx->pc = 0x2495e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15856));
    // 0x2495e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2495e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2495e8:
    // 0x2495e8: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x2495e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
    // 0x2495ec: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x2495ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x2495f0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2495f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2495f4: 0x2ca20024  sltiu       $v0, $a1, 0x24
    ctx->pc = 0x2495f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x2495f8: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x2495f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x2495fc: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2495fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x249600: 0xac8300a0  sw          $v1, 0xA0($a0)
    ctx->pc = 0x249600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 3));
    // 0x249604: 0xac83005c  sw          $v1, 0x5C($a0)
    ctx->pc = 0x249604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
    // 0x249608: 0xac8000a8  sw          $zero, 0xA8($a0)
    ctx->pc = 0x249608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 0));
    // 0x24960c: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x24960cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x249610: 0xac8300fc  sw          $v1, 0xFC($a0)
    ctx->pc = 0x249610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 3));
    // 0x249614: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x249614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
    // 0x249618: 0xac800104  sw          $zero, 0x104($a0)
    ctx->pc = 0x249618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 0));
    // 0x24961c: 0xac800100  sw          $zero, 0x100($a0)
    ctx->pc = 0x24961cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 0));
    // 0x249620: 0xac830158  sw          $v1, 0x158($a0)
    ctx->pc = 0x249620u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 344), GPR_U32(ctx, 3));
    // 0x249624: 0xac830114  sw          $v1, 0x114($a0)
    ctx->pc = 0x249624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 276), GPR_U32(ctx, 3));
    // 0x249628: 0xac800160  sw          $zero, 0x160($a0)
    ctx->pc = 0x249628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 352), GPR_U32(ctx, 0));
    // 0x24962c: 0xac80015c  sw          $zero, 0x15C($a0)
    ctx->pc = 0x24962cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 348), GPR_U32(ctx, 0));
    // 0x249630: 0xac8301b4  sw          $v1, 0x1B4($a0)
    ctx->pc = 0x249630u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 436), GPR_U32(ctx, 3));
    // 0x249634: 0xac830170  sw          $v1, 0x170($a0)
    ctx->pc = 0x249634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 368), GPR_U32(ctx, 3));
    // 0x249638: 0xac8001bc  sw          $zero, 0x1BC($a0)
    ctx->pc = 0x249638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 444), GPR_U32(ctx, 0));
    // 0x24963c: 0xac8001b8  sw          $zero, 0x1B8($a0)
    ctx->pc = 0x24963cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 440), GPR_U32(ctx, 0));
    // 0x249640: 0xac830210  sw          $v1, 0x210($a0)
    ctx->pc = 0x249640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 3));
    // 0x249644: 0xac8301cc  sw          $v1, 0x1CC($a0)
    ctx->pc = 0x249644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 460), GPR_U32(ctx, 3));
    // 0x249648: 0xac800218  sw          $zero, 0x218($a0)
    ctx->pc = 0x249648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 536), GPR_U32(ctx, 0));
    // 0x24964c: 0xac800214  sw          $zero, 0x214($a0)
    ctx->pc = 0x24964cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 532), GPR_U32(ctx, 0));
    // 0x249650: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x249650u;
    {
        const bool branch_taken_0x249650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x249654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249650u;
        // 0x249654: 0x24840228  addiu       $a0, $a0, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249650) {
            ctx->pc = 0x2495E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2495e8;
        }
    }
    ctx->pc = 0x249658u;
    // 0x249658: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24965c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249660: 0xac408790  sw          $zero, -0x7870($v0)
    ctx->pc = 0x249660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x568790u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x568790u, _value); } while (0);
    // 0x249664: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249668: 0xaf809e94  sw          $zero, -0x616C($gp)
    ctx->pc = 0x249668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942356), GPR_U32(ctx, 0));
    // 0x24966c: 0xac408794  sw          $zero, -0x786C($v0)
    ctx->pc = 0x24966cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x568794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x568794u, _value); } while (0);
    // 0x249670: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249674: 0xaf809e90  sw          $zero, -0x6170($gp)
    ctx->pc = 0x249674u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942352), GPR_U32(ctx, 0));
    // 0x249678: 0xac408798  sw          $zero, -0x7868($v0)
    ctx->pc = 0x249678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x568798u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x568798u, _value); } while (0);
    // 0x24967c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24967cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249680: 0xac40879c  sw          $zero, -0x7864($v0)
    ctx->pc = 0x249680u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56879Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56879Cu, _value); } while (0);
    // 0x249684: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249688: 0xac4087a0  sw          $zero, -0x7860($v0)
    ctx->pc = 0x249688u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687A0u, _value); } while (0);
    // 0x24968c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24968cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249690: 0xac4087a4  sw          $zero, -0x785C($v0)
    ctx->pc = 0x249690u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687A4u, _value); } while (0);
    // 0x249694: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249698: 0xac4087a8  sw          $zero, -0x7858($v0)
    ctx->pc = 0x249698u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687A8u, _value); } while (0);
    // 0x24969c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24969cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2496a0: 0xac4087ac  sw          $zero, -0x7854($v0)
    ctx->pc = 0x2496a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687ACu, _value); } while (0);
    // 0x2496a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2496a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2496a8: 0xc092918  jal         func_24A460
    ctx->pc = 0x2496A8u;
    SET_GPR_U32(ctx, 31, 0x2496B0u);
    ctx->pc = 0x2496ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496A8u;
    // 0x2496ac: 0xaf829e98  sw          $v0, -0x6168($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A460u, 0x2496A8u, 0x2496B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496B0u;
label_2496b0:
    // 0x2496b0: 0xc092918  jal         func_24A460
    ctx->pc = 0x2496B0u;
    SET_GPR_U32(ctx, 31, 0x2496B8u);
    ctx->pc = 0x2496B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496B0u;
    // 0x2496b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A460u, 0x2496B0u, 0x2496B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496B8u;
label_2496b8:
    // 0x2496b8: 0xc09243c  jal         func_2490F0
    ctx->pc = 0x2496B8u;
    SET_GPR_U32(ctx, 31, 0x2496C0u);
    ctx->pc = 0x2490F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2490F0u, 0x2496B8u, 0x2496C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496C0u;
label_2496c0:
    // 0x2496c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2496c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2496c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2496C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2496C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2496C4u;
        // 0x2496c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2496C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2496CCu;
    // 0x2496cc: 0x0  nop
    ctx->pc = 0x2496ccu;
    // NOP
    ctx->pc = 0x2496d0u;
}
