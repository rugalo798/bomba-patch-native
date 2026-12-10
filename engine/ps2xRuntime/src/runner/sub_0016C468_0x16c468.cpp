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

// Function: sub_0016C468
// Address: 0x16c468 - 0x16c560
void sub_0016C468_0x16c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C468_0x16c468");
#endif

    switch (ctx->pc) {
        case 0x16c478u: goto label_16c478;
        case 0x16c498u: goto label_16c498;
        case 0x16c508u: goto label_16c508;
        case 0x16c510u: goto label_16c510;
        case 0x16c518u: goto label_16c518;
        case 0x16c520u: goto label_16c520;
        case 0x16c528u: goto label_16c528;
        case 0x16c530u: goto label_16c530;
        case 0x16c538u: goto label_16c538;
        case 0x16c540u: goto label_16c540;
        case 0x16c548u: goto label_16c548;
        default: break;
    }

    ctx->pc = 0x16c468u;

label_16c468:
    // 0x16c468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c470: 0xc05b0f8  jal         func_16C3E0
    ctx->pc = 0x16C470u;
    SET_GPR_U32(ctx, 31, 0x16C478u);
    ctx->pc = 0x16C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C3E0u, 0x16C470u, 0x16C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C478u;
label_16c478:
    // 0x16c478: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x16c478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x16c47c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x16c47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x16c480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c484: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16c484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x16c488: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16c488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c48c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16c48cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16c490: 0x3e00008  jr          $ra
    ctx->pc = 0x16C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C490u;
        // 0x16c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C498u;
label_16c498:
    // 0x16c498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c49c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x16c49cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c4a4: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x16C4A4u;
    {
        const bool branch_taken_0x16c4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4A4u;
        // 0x16c4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4a4) {
            ctx->pc = 0x16C550u;
            goto label_16c550;
        }
    }
    ctx->pc = 0x16C4ACu;
    // 0x16c4ac: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x16c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x16c4b0: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x16C4B0u;
    {
        const bool branch_taken_0x16c4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4B0u;
        // 0x16c4b4: 0x28a200cc  slti        $v0, $a1, 0xCC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)204) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4b0) {
            ctx->pc = 0x16C538u;
            goto label_16c538;
        }
    }
    ctx->pc = 0x16C4B8u;
    // 0x16c4b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16C4B8u;
    {
        const bool branch_taken_0x16c4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4B8u;
        // 0x16c4bc: 0x240200cd  addiu       $v0, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4b8) {
            ctx->pc = 0x16C4E8u;
            goto label_16c4e8;
        }
    }
    ctx->pc = 0x16C4C0u;
    // 0x16c4c0: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x16c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x16c4c4: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16C4C4u;
    {
        const bool branch_taken_0x16c4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4C4u;
        // 0x16c4c8: 0x28a200ca  slti        $v0, $a1, 0xCA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)202) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4c4) {
            ctx->pc = 0x16C518u;
            goto label_16c518;
        }
    }
    ctx->pc = 0x16C4CCu;
    // 0x16c4cc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16C4CCu;
    {
        const bool branch_taken_0x16c4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4CCu;
        // 0x16c4d0: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4cc) {
            ctx->pc = 0x16C528u;
            goto label_16c528;
        }
    }
    ctx->pc = 0x16C4D4u;
    // 0x16c4d4: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16C4D4u;
    {
        const bool branch_taken_0x16c4d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4D4u;
        // 0x16c4d8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4d4) {
            ctx->pc = 0x16C508u;
            goto label_16c508;
        }
    }
    ctx->pc = 0x16C4DCu;
    // 0x16c4dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x16C4DCu;
    {
        const bool branch_taken_0x16c4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4DCu;
        // 0x16c4e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4dc) {
            ctx->pc = 0x16C554u;
            goto label_16c554;
        }
    }
    ctx->pc = 0x16C4E4u;
    // 0x16c4e4: 0x0  nop
    ctx->pc = 0x16c4e4u;
    // NOP
label_16c4e8:
    // 0x16c4e8: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16C4E8u;
    {
        const bool branch_taken_0x16c4e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4E8u;
        // 0x16c4ec: 0x28a200cd  slti        $v0, $a1, 0xCD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)205) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4e8) {
            ctx->pc = 0x16C538u;
            goto label_16c538;
        }
    }
    ctx->pc = 0x16C4F0u;
    // 0x16c4f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16C4F0u;
    {
        const bool branch_taken_0x16c4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4F0u;
        // 0x16c4f4: 0x2402012b  addiu       $v0, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4f0) {
            ctx->pc = 0x16C528u;
            goto label_16c528;
        }
    }
    ctx->pc = 0x16C4F8u;
    // 0x16c4f8: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16C4F8u;
    {
        const bool branch_taken_0x16c4f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4F8u;
        // 0x16c4fc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c4f8) {
            ctx->pc = 0x16C548u;
            goto label_16c548;
        }
    }
    ctx->pc = 0x16C500u;
    // 0x16c500: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x16C500u;
    {
        const bool branch_taken_0x16c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C500u;
        // 0x16c504: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c500) {
            ctx->pc = 0x16C554u;
            goto label_16c554;
        }
    }
    ctx->pc = 0x16C508u;
label_16c508:
    // 0x16c508: 0xc05b0fe  jal         func_16C3F8
    ctx->pc = 0x16C508u;
    SET_GPR_U32(ctx, 31, 0x16C510u);
    ctx->pc = 0x16C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C3F8u, 0x16C508u, 0x16C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C510u;
label_16c510:
    // 0x16c510: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16C510u;
    {
        const bool branch_taken_0x16c510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C510u;
        // 0x16c514: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c510) {
            ctx->pc = 0x16C54Cu;
            goto label_16c54c;
        }
    }
    ctx->pc = 0x16C518u;
label_16c518:
    // 0x16c518: 0xc05b106  jal         func_16C418
    ctx->pc = 0x16C518u;
    SET_GPR_U32(ctx, 31, 0x16C520u);
    ctx->pc = 0x16C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C418u, 0x16C518u, 0x16C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C520u;
label_16c520:
    // 0x16c520: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16C520u;
    {
        const bool branch_taken_0x16c520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C520u;
        // 0x16c524: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c520) {
            ctx->pc = 0x16C54Cu;
            goto label_16c54c;
        }
    }
    ctx->pc = 0x16C528u;
label_16c528:
    // 0x16c528: 0xc05b112  jal         func_16C448
    ctx->pc = 0x16C528u;
    SET_GPR_U32(ctx, 31, 0x16C530u);
    ctx->pc = 0x16C448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C448u, 0x16C528u, 0x16C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C530u;
label_16c530:
    // 0x16c530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16C530u;
    {
        const bool branch_taken_0x16c530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C530u;
        // 0x16c534: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c530) {
            ctx->pc = 0x16C54Cu;
            goto label_16c54c;
        }
    }
    ctx->pc = 0x16C538u;
label_16c538:
    // 0x16c538: 0xc05b11a  jal         func_16C468
    ctx->pc = 0x16C538u;
    SET_GPR_U32(ctx, 31, 0x16C540u);
    ctx->pc = 0x16C468u;
    goto label_16c468;
    ctx->pc = 0x16C540u;
label_16c540:
    // 0x16c540: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16C540u;
    {
        const bool branch_taken_0x16c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C540u;
        // 0x16c544: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c540) {
            ctx->pc = 0x16C54Cu;
            goto label_16c54c;
        }
    }
    ctx->pc = 0x16C548u;
label_16c548:
    // 0x16c548: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c54c:
    // 0x16c54c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x16c54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16c550:
    // 0x16c550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16c554:
    // 0x16c554: 0x3e00008  jr          $ra
    ctx->pc = 0x16C554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C554u;
        // 0x16c558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C55Cu;
    // 0x16c55c: 0x0  nop
    ctx->pc = 0x16c55cu;
    // NOP
    ctx->pc = 0x16c560u;
}
