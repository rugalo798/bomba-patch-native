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

// Function: sub_002ED0A0
// Address: 0x2ed0a0 - 0x2ed130
void sub_002ED0A0_0x2ed0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED0A0_0x2ed0a0");
#endif

    switch (ctx->pc) {
        case 0x2ed0c4u: goto label_2ed0c4;
        case 0x2ed0ccu: goto label_2ed0cc;
        case 0x2ed0ecu: goto label_2ed0ec;
        case 0x2ed0f4u: goto label_2ed0f4;
        case 0x2ed104u: goto label_2ed104;
        default: break;
    }

    ctx->pc = 0x2ed0a0u;

    // 0x2ed0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ed0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ed0a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ed0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed0b0: 0x90421912  lbu         $v0, 0x1912($v0)
    ctx->pc = 0x2ed0b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571912u));
    // 0x2ed0b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED0B4u;
    {
        const bool branch_taken_0x2ed0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0B4u;
        // 0x2ed0b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0b4) {
            ctx->pc = 0x2ED0C4u;
            goto label_2ed0c4;
        }
    }
    ctx->pc = 0x2ED0BCu;
    // 0x2ed0bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2ED0BCu;
    {
        const bool branch_taken_0x2ed0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0BCu;
        // 0x2ed0c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0bc) {
            ctx->pc = 0x2ED114u;
            goto label_2ed114;
        }
    }
    ctx->pc = 0x2ED0C4u;
label_2ed0c4:
    // 0x2ed0c4: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2ED0C4u;
    SET_GPR_U32(ctx, 31, 0x2ED0CCu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2ED0C4u, 0x2ED0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0CCu;
label_2ed0cc:
    // 0x2ed0cc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2ED0CCu;
    {
        const bool branch_taken_0x2ed0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed0cc) {
            ctx->pc = 0x2ED0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED0CCu;
            // 0x2ed0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED114u;
            goto label_2ed114;
        }
    }
    ctx->pc = 0x2ED0D4u;
    // 0x2ed0d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed0d8: 0x804217b4  lb          $v0, 0x17B4($v0)
    ctx->pc = 0x2ed0d8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B4u));
    // 0x2ed0dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED0DCu;
    {
        const bool branch_taken_0x2ed0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed0dc) {
            ctx->pc = 0x2ED0ECu;
            goto label_2ed0ec;
        }
    }
    ctx->pc = 0x2ED0E4u;
    // 0x2ed0e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2ED0E4u;
    {
        const bool branch_taken_0x2ed0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0E4u;
        // 0x2ed0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0e4) {
            ctx->pc = 0x2ED114u;
            goto label_2ed114;
        }
    }
    ctx->pc = 0x2ED0ECu;
label_2ed0ec:
    // 0x2ed0ec: 0xc2e939c  jal         func_BA4E70
    ctx->pc = 0x2ED0ECu;
    SET_GPR_U32(ctx, 31, 0x2ED0F4u);
    ctx->pc = 0xBA4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4E70u, 0x2ED0ECu, 0x2ED0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0F4u;
label_2ed0f4:
    // 0x2ed0f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED0F4u;
    {
        const bool branch_taken_0x2ed0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed0f4) {
            ctx->pc = 0x2ED104u;
            goto label_2ed104;
        }
    }
    ctx->pc = 0x2ED0FCu;
    // 0x2ed0fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED0FCu;
    {
        const bool branch_taken_0x2ed0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0FCu;
        // 0x2ed100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0fc) {
            ctx->pc = 0x2ED114u;
            goto label_2ed114;
        }
    }
    ctx->pc = 0x2ED104u;
label_2ed104:
    // 0x2ed104: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed10c: 0x2463ce30  addiu       $v1, $v1, -0x31D0
    ctx->pc = 0x2ed10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954544));
    // 0x2ed110: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x2ed110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_2ed114:
    // 0x2ed114: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed11c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED11Cu;
        // 0x2ed120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED124u;
    // 0x2ed124: 0x0  nop
    ctx->pc = 0x2ed124u;
    // NOP
    // 0x2ed128: 0x0  nop
    ctx->pc = 0x2ed128u;
    // NOP
    // 0x2ed12c: 0x0  nop
    ctx->pc = 0x2ed12cu;
    // NOP
    ctx->pc = 0x2ed130u;
}
