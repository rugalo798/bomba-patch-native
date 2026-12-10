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

// Function: sub_00166680
// Address: 0x166680 - 0x1666e8
void sub_00166680_0x166680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166680_0x166680");
#endif

    switch (ctx->pc) {
        case 0x166680u: goto label_166680;
        case 0x166684u: goto label_166684;
        case 0x166688u: goto label_166688;
        case 0x16668cu: goto label_16668c;
        case 0x166690u: goto label_166690;
        case 0x166694u: goto label_166694;
        case 0x166698u: goto label_166698;
        case 0x16669cu: goto label_16669c;
        case 0x1666a0u: goto label_1666a0;
        case 0x1666a4u: goto label_1666a4;
        case 0x1666a8u: goto label_1666a8;
        case 0x1666acu: goto label_1666ac;
        case 0x1666b0u: goto label_1666b0;
        case 0x1666b4u: goto label_1666b4;
        case 0x1666b8u: goto label_1666b8;
        case 0x1666bcu: goto label_1666bc;
        case 0x1666c0u: goto label_1666c0;
        case 0x1666c4u: goto label_1666c4;
        case 0x1666c8u: goto label_1666c8;
        case 0x1666ccu: goto label_1666cc;
        case 0x1666d0u: goto label_1666d0;
        case 0x1666d4u: goto label_1666d4;
        case 0x1666d8u: goto label_1666d8;
        case 0x1666dcu: goto label_1666dc;
        case 0x1666e0u: goto label_1666e0;
        case 0x1666e4u: goto label_1666e4;
        default: break;
    }

    ctx->pc = 0x166680u;

label_166680:
    // 0x166680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166684:
    // 0x166684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166688:
    // 0x166688: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x166688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16668c:
    // 0x16668c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166690:
    if (ctx->pc == 0x166690u) {
        ctx->pc = 0x166690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16668Cu;
        // 0x166690: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166694u;
        goto label_166694;
    }
    ctx->pc = 0x16668Cu;
    {
        const bool branch_taken_0x16668c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16668Cu;
        // 0x166690: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16668c) {
            ctx->pc = 0x1666A8u;
            goto label_1666a8;
        }
    }
    ctx->pc = 0x166694u;
label_166694:
    // 0x166694: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166698:
    // 0x166698: 0xc05964c  jal         func_165930
label_16669c:
    if (ctx->pc == 0x16669Cu) {
        ctx->pc = 0x16669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166698u;
        // 0x16669c: 0x2484b720  addiu       $a0, $a0, -0x48E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666A0u;
        goto label_1666a0;
    }
    ctx->pc = 0x166698u;
    SET_GPR_U32(ctx, 31, 0x1666A0u);
    ctx->pc = 0x16669Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166698u;
    // 0x16669c: 0x2484b720  addiu       $a0, $a0, -0x48E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166698u, 0x1666A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666A0u;
label_1666a0:
    // 0x1666a0: 0x1000000c  b           . + 4 + (0xC << 2)
label_1666a4:
    if (ctx->pc == 0x1666A4u) {
        ctx->pc = 0x1666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666A0u;
        // 0x1666a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666A8u;
        goto label_1666a8;
    }
    ctx->pc = 0x1666A0u;
    {
        const bool branch_taken_0x1666a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666A0u;
        // 0x1666a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666a0) {
            ctx->pc = 0x1666D4u;
            goto label_1666d4;
        }
    }
    ctx->pc = 0x1666A8u;
label_1666a8:
    // 0x1666a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1666a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1666ac:
    // 0x1666ac: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1666acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1666b0:
    // 0x1666b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1666b4:
    if (ctx->pc == 0x1666B4u) {
        ctx->pc = 0x1666B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666B0u;
        // 0x1666b4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666B8u;
        goto label_1666b8;
    }
    ctx->pc = 0x1666B0u;
    {
        const bool branch_taken_0x1666b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1666b0) {
            ctx->pc = 0x1666B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1666B0u;
            // 0x1666b4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1666C8u;
            goto label_1666c8;
        }
    }
    ctx->pc = 0x1666B8u;
label_1666b8:
    // 0x1666b8: 0x40f809  jalr        $v0
label_1666bc:
    if (ctx->pc == 0x1666BCu) {
        ctx->pc = 0x1666BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666B8u;
        // 0x1666bc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666C0u;
        goto label_1666c0;
    }
    ctx->pc = 0x1666B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1666C0u);
        ctx->pc = 0x1666BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666B8u;
        // 0x1666bc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1666B8u, 0x1666C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1666C0u;
label_1666c0:
    // 0x1666c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1666c4:
    if (ctx->pc == 0x1666C4u) {
        ctx->pc = 0x1666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666C0u;
        // 0x1666c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666C8u;
        goto label_1666c8;
    }
    ctx->pc = 0x1666C0u;
    {
        const bool branch_taken_0x1666c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666C0u;
        // 0x1666c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666c0) {
            ctx->pc = 0x1666D0u;
            goto label_1666d0;
        }
    }
    ctx->pc = 0x1666C8u;
label_1666c8:
    // 0x1666c8: 0xc05964c  jal         func_165930
label_1666cc:
    if (ctx->pc == 0x1666CCu) {
        ctx->pc = 0x1666CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666C8u;
        // 0x1666cc: 0x2484b740  addiu       $a0, $a0, -0x48C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666D0u;
        goto label_1666d0;
    }
    ctx->pc = 0x1666C8u;
    SET_GPR_U32(ctx, 31, 0x1666D0u);
    ctx->pc = 0x1666CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1666C8u;
    // 0x1666cc: 0x2484b740  addiu       $a0, $a0, -0x48C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1666C8u, 0x1666D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666D0u;
label_1666d0:
    // 0x1666d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1666d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1666d4:
    // 0x1666d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1666d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1666d8:
    // 0x1666d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1666d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1666dc:
    // 0x1666dc: 0x3e00008  jr          $ra
label_1666e0:
    if (ctx->pc == 0x1666E0u) {
        ctx->pc = 0x1666E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666DCu;
        // 0x1666e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1666E4u;
        goto label_1666e4;
    }
    ctx->pc = 0x1666DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1666E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666DCu;
        // 0x1666e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1666DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1666E4u;
label_1666e4:
    // 0x1666e4: 0x0  nop
    ctx->pc = 0x1666e4u;
    // NOP
    ctx->pc = 0x1666e8u;
}
