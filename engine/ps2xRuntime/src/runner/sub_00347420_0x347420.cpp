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

// Function: sub_00347420
// Address: 0x347420 - 0x347510
void sub_00347420_0x347420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347420_0x347420");
#endif

    switch (ctx->pc) {
        case 0x347474u: goto label_347474;
        case 0x34747cu: goto label_34747c;
        case 0x347484u: goto label_347484;
        case 0x347494u: goto label_347494;
        case 0x3474a8u: goto label_3474a8;
        case 0x3474b4u: goto label_3474b4;
        case 0x3474c0u: goto label_3474c0;
        case 0x3474ccu: goto label_3474cc;
        case 0x3474d8u: goto label_3474d8;
        case 0x3474e4u: goto label_3474e4;
        case 0x3474ecu: goto label_3474ec;
        default: break;
    }

    ctx->pc = 0x347420u;

    // 0x347420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x347424: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x347424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x347428: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x347428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34742c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34742cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x347430: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x347430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x347434: 0x8f83a25c  lw          $v1, -0x5DA4($gp)
    ctx->pc = 0x347434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943324)));
    // 0x347438: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x347438u;
    {
        const bool branch_taken_0x347438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x347438) {
            ctx->pc = 0x3474ECu;
            goto label_3474ec;
        }
    }
    ctx->pc = 0x347440u;
    // 0x347440: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x347440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347444: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x347444u;
    {
        const bool branch_taken_0x347444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x347448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347444u;
        // 0x347448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347444) {
            ctx->pc = 0x347484u;
            goto label_347484;
        }
    }
    ctx->pc = 0x34744Cu;
    // 0x34744c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x347450: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x347450u;
    {
        const bool branch_taken_0x347450 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x347450) {
            ctx->pc = 0x34747Cu;
            goto label_34747c;
        }
    }
    ctx->pc = 0x347458u;
    // 0x347458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34745c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34745Cu;
    {
        const bool branch_taken_0x34745c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x34745c) {
            ctx->pc = 0x347474u;
            goto label_347474;
        }
    }
    ctx->pc = 0x347464u;
    // 0x347464: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x347464u;
    {
        const bool branch_taken_0x347464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x347464) {
            ctx->pc = 0x347488u;
            goto label_347488;
        }
    }
    ctx->pc = 0x34746Cu;
    // 0x34746c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34746Cu;
    {
        const bool branch_taken_0x34746c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34746Cu;
        // 0x347470: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34746c) {
            ctx->pc = 0x34748Cu;
            goto label_34748c;
        }
    }
    ctx->pc = 0x347474u;
label_347474:
    // 0x347474: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x347474u;
    {
        const bool branch_taken_0x347474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347474u;
        // 0x347478: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347474) {
            ctx->pc = 0x347488u;
            goto label_347488;
        }
    }
    ctx->pc = 0x34747Cu;
label_34747c:
    // 0x34747c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34747Cu;
    {
        const bool branch_taken_0x34747c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34747Cu;
        // 0x347480: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34747c) {
            ctx->pc = 0x347488u;
            goto label_347488;
        }
    }
    ctx->pc = 0x347484u;
label_347484:
    // 0x347484: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347488:
    // 0x347488: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x347488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_34748c:
    // 0x34748c: 0xc07a134  jal         func_1E84D0
    ctx->pc = 0x34748Cu;
    SET_GPR_U32(ctx, 31, 0x347494u);
    ctx->pc = 0x1E84D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84D0u, 0x34748Cu, 0x347494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347494u;
label_347494:
    // 0x347494: 0x8c500048  lw          $s0, 0x48($v0)
    ctx->pc = 0x347494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x347498: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x347498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34749c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34749cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3474a0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x3474A0u;
    SET_GPR_U32(ctx, 31, 0x3474A8u);
    ctx->pc = 0x3474A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474A0u;
    // 0x3474a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x3474A0u, 0x3474A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474A8u;
label_3474a8:
    // 0x3474a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3474a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3474ac: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x3474ACu;
    SET_GPR_U32(ctx, 31, 0x3474B4u);
    ctx->pc = 0x3474B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474ACu;
    // 0x3474b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x3474ACu, 0x3474B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474B4u;
label_3474b4:
    // 0x3474b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3474b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3474b8: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x3474B8u;
    SET_GPR_U32(ctx, 31, 0x3474C0u);
    ctx->pc = 0x3474BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474B8u;
    // 0x3474bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x3474B8u, 0x3474C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474C0u;
label_3474c0:
    // 0x3474c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3474c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3474c4: 0xc073820  jal         func_1CE080
    ctx->pc = 0x3474C4u;
    SET_GPR_U32(ctx, 31, 0x3474CCu);
    ctx->pc = 0x3474C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474C4u;
    // 0x3474c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x3474C4u, 0x3474CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474CCu;
label_3474cc:
    // 0x3474cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x3474ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3474d0: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x3474D0u;
    SET_GPR_U32(ctx, 31, 0x3474D8u);
    ctx->pc = 0x3474D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474D0u;
    // 0x3474d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x3474D0u, 0x3474D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474D8u;
label_3474d8:
    // 0x3474d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3474d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3474dc: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x3474DCu;
    SET_GPR_U32(ctx, 31, 0x3474E4u);
    ctx->pc = 0x3474E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3474DCu;
    // 0x3474e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x3474DCu, 0x3474E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3474E4u;
label_3474e4:
    // 0x3474e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3474E4u;
    {
        const bool branch_taken_0x3474e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3474E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3474E4u;
        // 0x3474e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3474e4) {
            ctx->pc = 0x3474F0u;
            goto label_3474f0;
        }
    }
    ctx->pc = 0x3474ECu;
label_3474ec:
    // 0x3474ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3474ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3474f0:
    // 0x3474f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3474f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3474f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3474f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3474f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3474f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3474fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3474fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x347500: 0x3e00008  jr          $ra
    ctx->pc = 0x347500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347500u;
        // 0x347504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347508u;
    // 0x347508: 0x0  nop
    ctx->pc = 0x347508u;
    // NOP
    // 0x34750c: 0x0  nop
    ctx->pc = 0x34750cu;
    // NOP
    ctx->pc = 0x347510u;
}
