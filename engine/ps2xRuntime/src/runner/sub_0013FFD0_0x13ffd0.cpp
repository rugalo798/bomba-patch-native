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

// Function: sub_0013FFD0
// Address: 0x13ffd0 - 0x140040
void sub_0013FFD0_0x13ffd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FFD0_0x13ffd0");
#endif

    switch (ctx->pc) {
        case 0x13ffe4u: goto label_13ffe4;
        case 0x140000u: goto label_140000;
        default: break;
    }

    ctx->pc = 0x13ffd0u;

    // 0x13ffd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ffd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ffd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ffd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ffd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ffdc: 0xc040464  jal         func_101190
    ctx->pc = 0x13FFDCu;
    SET_GPR_U32(ctx, 31, 0x13FFE4u);
    ctx->pc = 0x13FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FFDCu;
    // 0x13ffe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x13FFDCu, 0x13FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FFE4u;
label_13ffe4:
    // 0x13ffe4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ffe8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x13ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x13ffec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13ffecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fff0: 0xac402ac4  sw          $zero, 0x2AC4($v0)
    ctx->pc = 0x13fff0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4E2AC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AC4u, _value); } while (0);
    // 0x13fff4: 0x24a504a0  addiu       $a1, $a1, 0x4A0
    ctx->pc = 0x13fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1184));
    // 0x13fff8: 0xc04141c  jal         func_105070
    ctx->pc = 0x13FFF8u;
    SET_GPR_U32(ctx, 31, 0x140000u);
    ctx->pc = 0x13FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FFF8u;
    // 0x13fffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x13FFF8u, 0x140000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140000u;
label_140000:
    // 0x140000: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140004: 0x3c041001  lui         $a0, 0x1001
    ctx->pc = 0x140004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4097 << 16));
    // 0x140008: 0xac622ab4  sw          $v0, 0x2AB4($v1)
    ctx->pc = 0x140008u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4E2AB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AB4u, _value); } while (0);
    // 0x14000c: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x14000cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x140010: 0x8c85e010  lw          $a1, -0x1FF0($a0)
    ctx->pc = 0x140010u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000E010u)); // MMIO: 0x1000e010
    // 0x140014: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x140014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x140018: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x140018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x14001c: 0xa62826  xor         $a1, $a1, $a2
    ctx->pc = 0x14001cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x140020: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x140020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x140024: 0xac85e010  sw          $a1, -0x1FF0($a0)
    ctx->pc = 0x140024u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294959120), GPR_U32(ctx, 5));
    // 0x140028: 0x8c643020  lw          $a0, 0x3020($v1)
    ctx->pc = 0x140028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12320)));
    // 0x14002c: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x14002cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x140030: 0xac643020  sw          $a0, 0x3020($v1)
    ctx->pc = 0x140030u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12320), GPR_U32(ctx, 4));
    // 0x140034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140038: 0x3e00008  jr          $ra
    ctx->pc = 0x140038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140038u;
        // 0x14003c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140040u;
}
