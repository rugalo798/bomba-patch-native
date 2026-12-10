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

// Function: sub_00162140
// Address: 0x162140 - 0x1621d8
void sub_00162140_0x162140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162140_0x162140");
#endif

    switch (ctx->pc) {
        case 0x16218cu: goto label_16218c;
        case 0x162198u: goto label_162198;
        case 0x1621a0u: goto label_1621a0;
        case 0x1621b4u: goto label_1621b4;
        case 0x1621bcu: goto label_1621bc;
        case 0x1621c4u: goto label_1621c4;
        default: break;
    }

    ctx->pc = 0x162140u;

    // 0x162140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162144: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x162144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162148: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x162148u;
    {
        const bool branch_taken_0x162148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162148u;
        // 0x16214c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162148) {
            ctx->pc = 0x162168u;
            goto label_162168;
        }
    }
    ctx->pc = 0x162150u;
    // 0x162150: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162158: 0x2484adf0  addiu       $a0, $a0, -0x5210
    ctx->pc = 0x162158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946288));
    // 0x16215c: 0x8055a16  j           func_156858
    ctx->pc = 0x16215Cu;
    ctx->pc = 0x162160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16215Cu;
    // 0x162160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x162164u;
    // 0x162164: 0x0  nop
    ctx->pc = 0x162164u;
    // NOP
label_162168:
    // 0x162168: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x162168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x16216c: 0xa465003e  sh          $a1, 0x3E($v1)
    ctx->pc = 0x16216cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 62), (uint16_t)GPR_U32(ctx, 5));
    // 0x162170: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162170u;
    {
        const bool branch_taken_0x162170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162170u;
        // 0x162174: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162170) {
            ctx->pc = 0x16218Cu;
            goto label_16218c;
        }
    }
    ctx->pc = 0x162178u;
    // 0x162178: 0x8466003c  lh          $a2, 0x3C($v1)
    ctx->pc = 0x162178u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x16217c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x16217cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x162180: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x162180u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x162184: 0xc057d22  jal         func_15F488
    ctx->pc = 0x162184u;
    SET_GPR_U32(ctx, 31, 0x16218Cu);
    ctx->pc = 0x162188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162184u;
    // 0x162188: 0x632c0  sll         $a2, $a2, 11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F488u, 0x162184u, 0x16218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16218Cu;
label_16218c:
    // 0x16218c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16218cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162190: 0x3e00008  jr          $ra
    ctx->pc = 0x162190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162190u;
        // 0x162194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162198u;
label_162198:
    // 0x162198: 0x3e00008  jr          $ra
    ctx->pc = 0x162198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162198u;
        // 0x16219c: 0x8482003e  lh          $v0, 0x3E($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 62)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1621A0u;
label_1621a0:
    // 0x1621a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1621a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1621a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1621a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1621a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1621a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1621ac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1621ACu;
    SET_GPR_U32(ctx, 31, 0x1621B4u);
    ctx->pc = 0x1621B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621ACu;
    // 0x1621b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1621ACu, 0x1621B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621B4u;
label_1621b4:
    // 0x1621b4: 0xc058876  jal         func_1621D8
    ctx->pc = 0x1621B4u;
    SET_GPR_U32(ctx, 31, 0x1621BCu);
    ctx->pc = 0x1621B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621B4u;
    // 0x1621b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1621D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1621D8u, 0x1621B4u, 0x1621BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621BCu;
label_1621bc:
    // 0x1621bc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1621BCu;
    SET_GPR_U32(ctx, 31, 0x1621C4u);
    ctx->pc = 0x1621C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621BCu;
    // 0x1621c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1621BCu, 0x1621C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621C4u;
label_1621c4:
    // 0x1621c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1621c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1621c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1621c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1621cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1621ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1621d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1621D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1621D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621D0u;
        // 0x1621d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1621D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1621D8u;
}
