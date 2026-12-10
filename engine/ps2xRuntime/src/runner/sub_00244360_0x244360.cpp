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

// Function: sub_00244360
// Address: 0x244360 - 0x244420
void sub_00244360_0x244360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244360_0x244360");
#endif

    switch (ctx->pc) {
        case 0x2443a0u: goto label_2443a0;
        case 0x2443a8u: goto label_2443a8;
        case 0x2443b0u: goto label_2443b0;
        case 0x2443c4u: goto label_2443c4;
        case 0x2443d0u: goto label_2443d0;
        case 0x2443d8u: goto label_2443d8;
        case 0x2443e0u: goto label_2443e0;
        case 0x2443ecu: goto label_2443ec;
        case 0x244400u: goto label_244400;
        default: break;
    }

    ctx->pc = 0x244360u;

    // 0x244360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x244360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x244364: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x244364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x244368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x244368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24436c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244370: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x244370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244374: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x244374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244378: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x244378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x24437c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x24437cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x244380: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x244380u;
    {
        const bool branch_taken_0x244380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x244384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244380u;
        // 0x244384: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244380) {
            ctx->pc = 0x2443A0u;
            goto label_2443a0;
        }
    }
    ctx->pc = 0x244388u;
    // 0x244388: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x244388u;
    {
        const bool branch_taken_0x244388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244388) {
            ctx->pc = 0x24438Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244388u;
            // 0x24438c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244400u;
            goto label_244400;
        }
    }
    ctx->pc = 0x244390u;
    // 0x244390: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x244390u;
    {
        const bool branch_taken_0x244390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244390) {
            ctx->pc = 0x2443A8u;
            goto label_2443a8;
        }
    }
    ctx->pc = 0x244398u;
    // 0x244398: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x244398u;
    {
        const bool branch_taken_0x244398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244398u;
        // 0x24439c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244398) {
            ctx->pc = 0x244400u;
            goto label_244400;
        }
    }
    ctx->pc = 0x2443A0u;
label_2443a0:
    // 0x2443a0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2443A0u;
    {
        const bool branch_taken_0x2443a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2443A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443A0u;
        // 0x2443a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2443a0) {
            ctx->pc = 0x244400u;
            goto label_244400;
        }
    }
    ctx->pc = 0x2443A8u;
label_2443a8:
    // 0x2443a8: 0xc082324  jal         func_208C90
    ctx->pc = 0x2443A8u;
    SET_GPR_U32(ctx, 31, 0x2443B0u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x2443A8u, 0x2443B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443B0u;
label_2443b0:
    // 0x2443b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2443b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2443b4: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2443B4u;
    {
        const bool branch_taken_0x2443b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2443b4) {
            ctx->pc = 0x2443B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2443B4u;
            // 0x2443b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2443D8u;
            goto label_2443d8;
        }
    }
    ctx->pc = 0x2443BCu;
    // 0x2443bc: 0xc251774  jal         func_945DD0
    ctx->pc = 0x2443BCu;
    SET_GPR_U32(ctx, 31, 0x2443C4u);
    ctx->pc = 0x2443C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2443BCu;
    // 0x2443c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x2443BCu, 0x2443C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443C4u;
label_2443c4:
    // 0x2443c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2443c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443c8: 0xc251774  jal         func_945DD0
    ctx->pc = 0x2443C8u;
    SET_GPR_U32(ctx, 31, 0x2443D0u);
    ctx->pc = 0x2443CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2443C8u;
    // 0x2443cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x2443C8u, 0x2443D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443D0u;
label_2443d0:
    // 0x2443d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2443D0u;
    {
        const bool branch_taken_0x2443d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2443D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443D0u;
        // 0x2443d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2443d0) {
            ctx->pc = 0x2443F0u;
            goto label_2443f0;
        }
    }
    ctx->pc = 0x2443D8u;
label_2443d8:
    // 0x2443d8: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x2443D8u;
    SET_GPR_U32(ctx, 31, 0x2443E0u);
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x2443D8u, 0x2443E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443E0u;
label_2443e0:
    // 0x2443e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2443e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443e4: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x2443E4u;
    SET_GPR_U32(ctx, 31, 0x2443ECu);
    ctx->pc = 0x2443E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2443E4u;
    // 0x2443e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x2443E4u, 0x2443ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443ECu;
label_2443ec:
    // 0x2443ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2443ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2443f0:
    // 0x2443f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2443f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2443f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443f8: 0xc09109c  jal         func_244270
    ctx->pc = 0x2443F8u;
    SET_GPR_U32(ctx, 31, 0x244400u);
    ctx->pc = 0x2443FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2443F8u;
    // 0x2443fc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244270u, 0x2443F8u, 0x244400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244400u;
label_244400:
    // 0x244400: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x244400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x244404: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x244404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244408: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24440c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24440cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244410: 0x3e00008  jr          $ra
    ctx->pc = 0x244410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244410u;
        // 0x244414: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244418u;
    // 0x244418: 0x0  nop
    ctx->pc = 0x244418u;
    // NOP
    // 0x24441c: 0x0  nop
    ctx->pc = 0x24441cu;
    // NOP
    ctx->pc = 0x244420u;
}
