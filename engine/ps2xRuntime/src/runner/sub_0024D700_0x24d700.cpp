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

// Function: sub_0024D700
// Address: 0x24d700 - 0x24d780
void sub_0024D700_0x24d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D700_0x24d700");
#endif

    switch (ctx->pc) {
        case 0x24d710u: goto label_24d710;
        case 0x24d728u: goto label_24d728;
        case 0x24d730u: goto label_24d730;
        case 0x24d740u: goto label_24d740;
        case 0x24d754u: goto label_24d754;
        default: break;
    }

    ctx->pc = 0x24d700u;

    // 0x24d700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d708: 0xc095190  jal         func_254640
    ctx->pc = 0x24D708u;
    SET_GPR_U32(ctx, 31, 0x24D710u);
    ctx->pc = 0x254640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254640u, 0x24D708u, 0x24D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D710u;
label_24d710:
    // 0x24d710: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24D710u;
    {
        const bool branch_taken_0x24d710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d710) {
            ctx->pc = 0x24D768u;
            goto label_24d768;
        }
    }
    ctx->pc = 0x24D718u;
    // 0x24d718: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24d718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24d71c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d720: 0xc095170  jal         func_2545C0
    ctx->pc = 0x24D720u;
    SET_GPR_U32(ctx, 31, 0x24D728u);
    ctx->pc = 0x24D724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D720u;
    // 0x24d724: 0x24a5c900  addiu       $a1, $a1, -0x3700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x24D720u, 0x24D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D728u;
label_24d728:
    // 0x24d728: 0xc095168  jal         func_2545A0
    ctx->pc = 0x24D728u;
    SET_GPR_U32(ctx, 31, 0x24D730u);
    ctx->pc = 0x24D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D728u;
    // 0x24d72c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x24D728u, 0x24D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D730u;
label_24d730:
    // 0x24d730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d734: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d738: 0xc095150  jal         func_254540
    ctx->pc = 0x24D738u;
    SET_GPR_U32(ctx, 31, 0x24D740u);
    ctx->pc = 0x24D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D738u;
    // 0x24d73c: 0xac62c90c  sw          $v0, -0x36F4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x24D738u, 0x24D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D740u;
label_24d740:
    // 0x24d740: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d744: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d748: 0xac62c904  sw          $v0, -0x36FC($v1)
    ctx->pc = 0x24d748u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C904u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C904u, _value); } while (0);
    // 0x24d74c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x24D74Cu;
    SET_GPR_U32(ctx, 31, 0x24D754u);
    ctx->pc = 0x24D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D74Cu;
    // 0x24d750: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x24D74Cu, 0x24D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D754u;
label_24d754:
    // 0x24d754: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d758: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d75c: 0xac62c908  sw          $v0, -0x36F8($v1)
    ctx->pc = 0x24d75cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C908u, _value); } while (0);
    // 0x24d760: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d764: 0xa064c910  sb          $a0, -0x36F0($v1)
    ctx->pc = 0x24d764u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C910u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C910u, _value); } while (0);
label_24d768:
    // 0x24d768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d76c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D76Cu;
        // 0x24d770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D774u;
    // 0x24d774: 0x0  nop
    ctx->pc = 0x24d774u;
    // NOP
    // 0x24d778: 0x0  nop
    ctx->pc = 0x24d778u;
    // NOP
    // 0x24d77c: 0x0  nop
    ctx->pc = 0x24d77cu;
    // NOP
    ctx->pc = 0x24d780u;
}
