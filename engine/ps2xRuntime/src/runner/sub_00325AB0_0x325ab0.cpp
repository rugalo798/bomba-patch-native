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

// Function: sub_00325AB0
// Address: 0x325ab0 - 0x325b20
void sub_00325AB0_0x325ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325AB0_0x325ab0");
#endif

    switch (ctx->pc) {
        case 0x325ad0u: goto label_325ad0;
        case 0x325ae0u: goto label_325ae0;
        case 0x325af0u: goto label_325af0;
        case 0x325b00u: goto label_325b00;
        default: break;
    }

    ctx->pc = 0x325ab0u;

    // 0x325ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x325ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x325ab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x325ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x325ab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x325ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x325abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x325abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325ac0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325ac4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x325ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325ac8: 0xc0bffa4  jal         func_2FFE90
    ctx->pc = 0x325AC8u;
    SET_GPR_U32(ctx, 31, 0x325AD0u);
    ctx->pc = 0x325ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325AC8u;
    // 0x325acc: 0x2484da60  addiu       $a0, $a0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE90u, 0x325AC8u, 0x325AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325AD0u;
label_325ad0:
    // 0x325ad0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325ad4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x325ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325ad8: 0xc0c4908  jal         func_312420
    ctx->pc = 0x325AD8u;
    SET_GPR_U32(ctx, 31, 0x325AE0u);
    ctx->pc = 0x325ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325AD8u;
    // 0x325adc: 0x2484df0c  addiu       $a0, $a0, -0x20F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312420u, 0x325AD8u, 0x325AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325AE0u;
label_325ae0:
    // 0x325ae0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325ae4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x325ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325ae8: 0xc0c74d4  jal         func_31D350
    ctx->pc = 0x325AE8u;
    SET_GPR_U32(ctx, 31, 0x325AF0u);
    ctx->pc = 0x325AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325AE8u;
    // 0x325aec: 0x2484d898  addiu       $a0, $a0, -0x2768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D350u, 0x325AE8u, 0x325AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325AF0u;
label_325af0:
    // 0x325af0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325af4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x325af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325af8: 0xc0c6ff8  jal         func_31BFE0
    ctx->pc = 0x325AF8u;
    SET_GPR_U32(ctx, 31, 0x325B00u);
    ctx->pc = 0x325AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325AF8u;
    // 0x325afc: 0x2484de28  addiu       $a0, $a0, -0x21D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BFE0u, 0x325AF8u, 0x325B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B00u;
label_325b00:
    // 0x325b00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x325b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325b04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x325b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x325B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325B0Cu;
        // 0x325b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325B14u;
    // 0x325b14: 0x0  nop
    ctx->pc = 0x325b14u;
    // NOP
    // 0x325b18: 0x0  nop
    ctx->pc = 0x325b18u;
    // NOP
    // 0x325b1c: 0x0  nop
    ctx->pc = 0x325b1cu;
    // NOP
    ctx->pc = 0x325b20u;
}
