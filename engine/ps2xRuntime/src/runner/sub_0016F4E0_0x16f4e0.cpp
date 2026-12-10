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

// Function: sub_0016F4E0
// Address: 0x16f4e0 - 0x16f5b0
void sub_0016F4E0_0x16f4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F4E0_0x16f4e0");
#endif

    switch (ctx->pc) {
        case 0x16f4e0u: goto label_16f4e0;
        case 0x16f4e4u: goto label_16f4e4;
        case 0x16f4e8u: goto label_16f4e8;
        case 0x16f4ecu: goto label_16f4ec;
        case 0x16f4f0u: goto label_16f4f0;
        case 0x16f4f4u: goto label_16f4f4;
        case 0x16f4f8u: goto label_16f4f8;
        case 0x16f4fcu: goto label_16f4fc;
        case 0x16f500u: goto label_16f500;
        case 0x16f504u: goto label_16f504;
        case 0x16f508u: goto label_16f508;
        case 0x16f50cu: goto label_16f50c;
        case 0x16f510u: goto label_16f510;
        case 0x16f514u: goto label_16f514;
        case 0x16f518u: goto label_16f518;
        case 0x16f51cu: goto label_16f51c;
        case 0x16f520u: goto label_16f520;
        case 0x16f524u: goto label_16f524;
        case 0x16f528u: goto label_16f528;
        case 0x16f52cu: goto label_16f52c;
        case 0x16f530u: goto label_16f530;
        case 0x16f534u: goto label_16f534;
        case 0x16f538u: goto label_16f538;
        case 0x16f53cu: goto label_16f53c;
        case 0x16f540u: goto label_16f540;
        case 0x16f544u: goto label_16f544;
        case 0x16f548u: goto label_16f548;
        case 0x16f54cu: goto label_16f54c;
        case 0x16f550u: goto label_16f550;
        case 0x16f554u: goto label_16f554;
        case 0x16f558u: goto label_16f558;
        case 0x16f55cu: goto label_16f55c;
        case 0x16f560u: goto label_16f560;
        case 0x16f564u: goto label_16f564;
        case 0x16f568u: goto label_16f568;
        case 0x16f56cu: goto label_16f56c;
        case 0x16f570u: goto label_16f570;
        case 0x16f574u: goto label_16f574;
        case 0x16f578u: goto label_16f578;
        case 0x16f57cu: goto label_16f57c;
        case 0x16f580u: goto label_16f580;
        case 0x16f584u: goto label_16f584;
        case 0x16f588u: goto label_16f588;
        case 0x16f58cu: goto label_16f58c;
        case 0x16f590u: goto label_16f590;
        case 0x16f594u: goto label_16f594;
        case 0x16f598u: goto label_16f598;
        case 0x16f59cu: goto label_16f59c;
        case 0x16f5a0u: goto label_16f5a0;
        case 0x16f5a4u: goto label_16f5a4;
        case 0x16f5a8u: goto label_16f5a8;
        case 0x16f5acu: goto label_16f5ac;
        default: break;
    }

    ctx->pc = 0x16f4e0u;

label_16f4e0:
    // 0x16f4e0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_16f4e4:
    // 0x16f4e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f4e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16f4e8:
    // 0x16f4e8: 0x8c4273b8  lw          $v0, 0x73B8($v0)
    ctx->pc = 0x16f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29624)));
label_16f4ec:
    // 0x16f4ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_16f4f0:
    if (ctx->pc == 0x16F4F0u) {
        ctx->pc = 0x16F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4ECu;
        // 0x16f4f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F4F4u;
        goto label_16f4f4;
    }
    ctx->pc = 0x16F4ECu;
    {
        const bool branch_taken_0x16f4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4ECu;
        // 0x16f4f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f4ec) {
            ctx->pc = 0x16F4FCu;
            goto label_16f4fc;
        }
    }
    ctx->pc = 0x16F4F4u;
label_16f4f4:
    // 0x16f4f4: 0x40f809  jalr        $v0
label_16f4f8:
    if (ctx->pc == 0x16F4F8u) {
        ctx->pc = 0x16F4FCu;
        goto label_16f4fc;
    }
    ctx->pc = 0x16F4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F4FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F4F4u, 0x16F4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F4FCu;
label_16f4fc:
    // 0x16f4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f500:
    // 0x16f500: 0x3e00008  jr          $ra
label_16f504:
    if (ctx->pc == 0x16F504u) {
        ctx->pc = 0x16F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F500u;
        // 0x16f504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F508u;
        goto label_16f508;
    }
    ctx->pc = 0x16F500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F500u;
        // 0x16f504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F508u;
label_16f508:
    // 0x16f508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16f50c:
    // 0x16f50c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16f510:
    // 0x16f510: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16f510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16f514:
    // 0x16f514: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16f518:
    // 0x16f518: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16f518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16f51c:
    // 0x16f51c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f520:
    // 0x16f520: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_16f524:
    if (ctx->pc == 0x16F524u) {
        ctx->pc = 0x16F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F520u;
        // 0x16f524: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F528u;
        goto label_16f528;
    }
    ctx->pc = 0x16F520u;
    {
        const bool branch_taken_0x16f520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F520u;
        // 0x16f524: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f520) {
            ctx->pc = 0x16F548u;
            goto label_16f548;
        }
    }
    ctx->pc = 0x16F528u;
label_16f528:
    // 0x16f528: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16f52c:
    // 0x16f52c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f52cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f530:
    // 0x16f530: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f530u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f534:
    // 0x16f534: 0x2484dc90  addiu       $a0, $a0, -0x2370
    ctx->pc = 0x16f534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958224));
label_16f538:
    // 0x16f538: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f538u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f53c:
    // 0x16f53c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16f53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f540:
    // 0x16f540: 0x8055a16  j           func_156858
label_16f544:
    if (ctx->pc == 0x16F544u) {
        ctx->pc = 0x16F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F540u;
        // 0x16f544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F548u;
        goto label_16f548;
    }
    ctx->pc = 0x16F540u;
    ctx->pc = 0x16F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F540u;
    // 0x16f544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16F548u;
label_16f548:
    // 0x16f548: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x16f548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_16f54c:
    // 0x16f54c: 0x80820003  lb          $v0, 0x3($a0)
    ctx->pc = 0x16f54cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_16f550:
    // 0x16f550: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x16f550u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_16f554:
    // 0x16f554: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x16f554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_16f558:
    // 0x16f558: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_16f55c:
    if (ctx->pc == 0x16F55Cu) {
        ctx->pc = 0x16F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F558u;
        // 0x16f55c: 0x8e0400e8  lw          $a0, 0xE8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F560u;
        goto label_16f560;
    }
    ctx->pc = 0x16F558u;
    {
        const bool branch_taken_0x16f558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F558u;
        // 0x16f55c: 0x8e0400e8  lw          $a0, 0xE8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f558) {
            ctx->pc = 0x16F568u;
            goto label_16f568;
        }
    }
    ctx->pc = 0x16F560u;
label_16f560:
    // 0x16f560: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_16f564:
    if (ctx->pc == 0x16F564u) {
        ctx->pc = 0x16F568u;
        goto label_16f568;
    }
    ctx->pc = 0x16F560u;
    {
        const bool branch_taken_0x16f560 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f560) {
            ctx->pc = 0x16F588u;
            goto label_16f588;
        }
    }
    ctx->pc = 0x16F568u;
label_16f568:
    // 0x16f568: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16f56c:
    // 0x16f56c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f56cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f570:
    // 0x16f570: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f570u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f574:
    // 0x16f574: 0x2484dcc0  addiu       $a0, $a0, -0x2340
    ctx->pc = 0x16f574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
label_16f578:
    // 0x16f578: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f578u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f57c:
    // 0x16f57c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16f57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f580:
    // 0x16f580: 0x8055a16  j           func_156858
label_16f584:
    if (ctx->pc == 0x16F584u) {
        ctx->pc = 0x16F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F580u;
        // 0x16f584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F588u;
        goto label_16f588;
    }
    ctx->pc = 0x16F580u;
    ctx->pc = 0x16F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F580u;
    // 0x16f584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16F588u;
label_16f588:
    // 0x16f588: 0xc05bc78  jal         func_16F1E0
label_16f58c:
    if (ctx->pc == 0x16F58Cu) {
        ctx->pc = 0x16F590u;
        goto label_16f590;
    }
    ctx->pc = 0x16F588u;
    SET_GPR_U32(ctx, 31, 0x16F590u);
    ctx->pc = 0x16F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1E0u, 0x16F588u, 0x16F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F590u;
label_16f590:
    // 0x16f590: 0xae1100f0  sw          $s1, 0xF0($s0)
    ctx->pc = 0x16f590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 17));
label_16f594:
    // 0x16f594: 0xae1200ec  sw          $s2, 0xEC($s0)
    ctx->pc = 0x16f594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 18));
label_16f598:
    // 0x16f598: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f598u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f59c:
    // 0x16f59c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f59cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f5a0:
    // 0x16f5a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f5a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f5a4:
    // 0x16f5a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16f5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f5a8:
    // 0x16f5a8: 0x3e00008  jr          $ra
label_16f5ac:
    if (ctx->pc == 0x16F5ACu) {
        ctx->pc = 0x16F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F5A8u;
        // 0x16f5ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F5B0u;
        goto label_fallthrough_0x16f5a8;
    }
    ctx->pc = 0x16F5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F5A8u;
        // 0x16f5ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16f5a8:
    ctx->pc = 0x16F5B0u;
}
