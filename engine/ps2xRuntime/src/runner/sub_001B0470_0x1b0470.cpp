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

// Function: sub_001B0470
// Address: 0x1b0470 - 0x1b0590
void sub_001B0470_0x1b0470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0470_0x1b0470");
#endif

    switch (ctx->pc) {
        case 0x1b0494u: goto label_1b0494;
        case 0x1b04a0u: goto label_1b04a0;
        case 0x1b04fcu: goto label_1b04fc;
        case 0x1b0508u: goto label_1b0508;
        case 0x1b055cu: goto label_1b055c;
        case 0x1b0568u: goto label_1b0568;
        default: break;
    }

    ctx->pc = 0x1b0470u;

    // 0x1b0470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b0470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b0474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b0474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b0478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b0478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b047c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b0480: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b0480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0484: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B0484u;
    {
        const bool branch_taken_0x1b0484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0484u;
        // 0x1b0488: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0484) {
            ctx->pc = 0x1B04B0u;
            goto label_1b04b0;
        }
    }
    ctx->pc = 0x1B048Cu;
    // 0x1b048c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b048cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0490: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b0490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0494:
    // 0x1b0494: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b0494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b0498: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1B0498u;
    SET_GPR_U32(ctx, 31, 0x1B04A0u);
    ctx->pc = 0x1B049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0498u;
    // 0x1b049c: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1B0498u, 0x1B04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04A0u;
label_1b04a0:
    // 0x1b04a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b04a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b04a4: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x1b04a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b04a8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B04A8u;
    {
        const bool branch_taken_0x1b04a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04A8u;
        // 0x1b04ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04a8) {
            ctx->pc = 0x1B0494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0494;
        }
    }
    ctx->pc = 0x1B04B0u;
label_1b04b0:
    // 0x1b04b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b04b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b04b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b04b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b04b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b04b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b04bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b04bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b04c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B04C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04C0u;
        // 0x1b04c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B04C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B04C8u;
    // 0x1b04c8: 0x0  nop
    ctx->pc = 0x1b04c8u;
    // NOP
    // 0x1b04cc: 0x0  nop
    ctx->pc = 0x1b04ccu;
    // NOP
    // 0x1b04d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b04d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b04d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b04d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b04d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b04d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b04dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b04dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b04e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b04e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b04e4: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B04E4u;
    {
        const bool branch_taken_0x1b04e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04E4u;
        // 0x1b04e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04e4) {
            ctx->pc = 0x1B0510u;
            goto label_1b0510;
        }
    }
    ctx->pc = 0x1B04ECu;
    // 0x1b04ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b04ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b04f0: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x1b04f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b04f4: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B04F4u;
    SET_GPR_U32(ctx, 31, 0x1B04FCu);
    ctx->pc = 0x1B04F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04F4u;
    // 0x1b04f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B04F4u, 0x1B04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04FCu;
label_1b04fc:
    // 0x1b04fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b04fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b0500: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0500u;
    SET_GPR_U32(ctx, 31, 0x1B0508u);
    ctx->pc = 0x1B0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0500u;
    // 0x1b0504: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0500u, 0x1B0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0508u;
label_1b0508:
    // 0x1b0508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b050c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1b050cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_1b0510:
    // 0x1b0510: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b0510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0514: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b051c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b051cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0520: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0520u;
        // 0x1b0524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0528u;
    // 0x1b0528: 0x0  nop
    ctx->pc = 0x1b0528u;
    // NOP
    // 0x1b052c: 0x0  nop
    ctx->pc = 0x1b052cu;
    // NOP
    // 0x1b0530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0534: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b053c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b0540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b0540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0544: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B0544u;
    {
        const bool branch_taken_0x1b0544 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0544u;
        // 0x1b0548: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0544) {
            ctx->pc = 0x1B056Cu;
            goto label_1b056c;
        }
    }
    ctx->pc = 0x1B054Cu;
    // 0x1b054c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b0550: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x1b0550u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b0554: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0554u;
    SET_GPR_U32(ctx, 31, 0x1B055Cu);
    ctx->pc = 0x1B0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0554u;
    // 0x1b0558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0554u, 0x1B055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B055Cu;
label_1b055c:
    // 0x1b055c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b055cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b0560: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0560u;
    SET_GPR_U32(ctx, 31, 0x1B0568u);
    ctx->pc = 0x1B0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0560u;
    // 0x1b0564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0560u, 0x1B0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0568u;
label_1b0568:
    // 0x1b0568: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1b0568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_1b056c:
    // 0x1b056c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b056cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0570: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0574: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0578: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b057c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B057Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B057Cu;
        // 0x1b0580: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B057Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0584u;
    // 0x1b0584: 0x0  nop
    ctx->pc = 0x1b0584u;
    // NOP
    // 0x1b0588: 0x0  nop
    ctx->pc = 0x1b0588u;
    // NOP
    // 0x1b058c: 0x0  nop
    ctx->pc = 0x1b058cu;
    // NOP
    ctx->pc = 0x1b0590u;
}
