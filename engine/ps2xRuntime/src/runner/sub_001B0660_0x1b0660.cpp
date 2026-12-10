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

// Function: sub_001B0660
// Address: 0x1b0660 - 0x1b0740
void sub_001B0660_0x1b0660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0660_0x1b0660");
#endif

    switch (ctx->pc) {
        case 0x1b0690u: goto label_1b0690;
        case 0x1b06a4u: goto label_1b06a4;
        case 0x1b06acu: goto label_1b06ac;
        case 0x1b06d0u: goto label_1b06d0;
        case 0x1b06dcu: goto label_1b06dc;
        case 0x1b06e4u: goto label_1b06e4;
        case 0x1b06f0u: goto label_1b06f0;
        case 0x1b0708u: goto label_1b0708;
        case 0x1b0714u: goto label_1b0714;
        default: break;
    }

    ctx->pc = 0x1b0660u;

    // 0x1b0660: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b0660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b0664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b0664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0668: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b0668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b066c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1b066cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b0670: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b0670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b0674: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b0674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b0678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b067c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b067cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b0680: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0680u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b0684: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1b0684u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1b0688: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B0688u;
    SET_GPR_U32(ctx, 31, 0x1B0690u);
    ctx->pc = 0x1B068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0688u;
    // 0x1b068c: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B0688u, 0x1B0690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0690u;
label_1b0690:
    // 0x1b0690: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b0690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0694: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B0694u;
    {
        const bool branch_taken_0x1b0694 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0694) {
            ctx->pc = 0x1B071Cu;
            goto label_1b071c;
        }
    }
    ctx->pc = 0x1B069Cu;
    // 0x1b069c: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B069Cu;
    SET_GPR_U32(ctx, 31, 0x1B06A4u);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B069Cu, 0x1B06A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06A4u;
label_1b06a4:
    // 0x1b06a4: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B06A4u;
    SET_GPR_U32(ctx, 31, 0x1B06ACu);
    ctx->pc = 0x1B06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06A4u;
    // 0x1b06a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B06A4u, 0x1B06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06ACu;
label_1b06ac:
    // 0x1b06ac: 0xde230010  ld          $v1, 0x10($s1)
    ctx->pc = 0x1b06acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b06b0: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x1b06b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
    // 0x1b06b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b06b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b06b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06bc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b06c0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b06c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b06c4: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x1b06c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x1b06c8: 0xc0770e0  jal         func_1DC380
    ctx->pc = 0x1B06C8u;
    SET_GPR_U32(ctx, 31, 0x1B06D0u);
    ctx->pc = 0x1B06CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06C8u;
    // 0x1b06cc: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC380u, 0x1B06C8u, 0x1B06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06D0u;
label_1b06d0:
    // 0x1b06d0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b06d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b06d4: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B06D4u;
    SET_GPR_U32(ctx, 31, 0x1B06DCu);
    ctx->pc = 0x1B06D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06D4u;
    // 0x1b06d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B06D4u, 0x1B06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06DCu;
label_1b06dc:
    // 0x1b06dc: 0xc0770e8  jal         func_1DC3A0
    ctx->pc = 0x1B06DCu;
    SET_GPR_U32(ctx, 31, 0x1B06E4u);
    ctx->pc = 0x1B06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06DCu;
    // 0x1b06e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC3A0u, 0x1B06DCu, 0x1B06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06E4u;
label_1b06e4:
    // 0x1b06e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b06e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b06e8: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B06E8u;
    SET_GPR_U32(ctx, 31, 0x1B06F0u);
    ctx->pc = 0x1B06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06E8u;
    // 0x1b06ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B06E8u, 0x1B06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06F0u;
label_1b06f0:
    // 0x1b06f0: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1b06f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1b06f4: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B06F4u;
    {
        const bool branch_taken_0x1b06f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B06F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06F4u;
        // 0x1b06f8: 0xae500004  sw          $s0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b06f4) {
            ctx->pc = 0x1B071Cu;
            goto label_1b071c;
        }
    }
    ctx->pc = 0x1B06FCu;
    // 0x1b06fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b06fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b0700: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0700u;
    SET_GPR_U32(ctx, 31, 0x1B0708u);
    ctx->pc = 0x1B0704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0700u;
    // 0x1b0704: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0700u, 0x1B0708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0708u;
label_1b0708:
    // 0x1b0708: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b0708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b070c: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B070Cu;
    SET_GPR_U32(ctx, 31, 0x1B0714u);
    ctx->pc = 0x1B0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B070Cu;
    // 0x1b0710: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B070Cu, 0x1B0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0714u;
label_1b0714:
    // 0x1b0714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0718: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1b0718u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_1b071c:
    // 0x1b071c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b071cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0720: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b0720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0724: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b0724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0728: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b072c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b072cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0730: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b0734: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b0734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0738: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0738u;
        // 0x1b073c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0740u;
}
