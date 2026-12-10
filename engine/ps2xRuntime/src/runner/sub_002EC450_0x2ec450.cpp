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

// Function: sub_002EC450
// Address: 0x2ec450 - 0x2ec680
void sub_002EC450_0x2ec450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC450_0x2ec450");
#endif

    switch (ctx->pc) {
        case 0x2ec484u: goto label_2ec484;
        case 0x2ec4b0u: goto label_2ec4b0;
        case 0x2ec4d0u: goto label_2ec4d0;
        case 0x2ec508u: goto label_2ec508;
        case 0x2ec510u: goto label_2ec510;
        case 0x2ec540u: goto label_2ec540;
        case 0x2ec560u: goto label_2ec560;
        case 0x2ec598u: goto label_2ec598;
        case 0x2ec5a0u: goto label_2ec5a0;
        case 0x2ec5c0u: goto label_2ec5c0;
        case 0x2ec5d0u: goto label_2ec5d0;
        case 0x2ec600u: goto label_2ec600;
        case 0x2ec614u: goto label_2ec614;
        case 0x2ec61cu: goto label_2ec61c;
        case 0x2ec65cu: goto label_2ec65c;
        case 0x2ec664u: goto label_2ec664;
        case 0x2ec66cu: goto label_2ec66c;
        default: break;
    }

    ctx->pc = 0x2ec450u;

    // 0x2ec450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec454: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec45c: 0x24a5c390  addiu       $a1, $a1, -0x3C70
    ctx->pc = 0x2ec45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951824));
    // 0x2ec460: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2ec460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec464: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2ec464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2ec468: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ec468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2ec46c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2ec46cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2ec470: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2ec470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2ec474: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2ec474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2ec478: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2ec478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2ec47c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC47Cu;
    SET_GPR_U32(ctx, 31, 0x2EC484u);
    ctx->pc = 0x2EC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC47Cu;
    // 0x2ec480: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC47Cu, 0x2EC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC484u;
label_2ec484:
    // 0x2ec484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec48c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC48Cu;
        // 0x2ec490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC494u;
    // 0x2ec494: 0x0  nop
    ctx->pc = 0x2ec494u;
    // NOP
    // 0x2ec498: 0x0  nop
    ctx->pc = 0x2ec498u;
    // NOP
    // 0x2ec49c: 0x0  nop
    ctx->pc = 0x2ec49cu;
    // NOP
    // 0x2ec4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec4a8: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2EC4A8u;
    SET_GPR_U32(ctx, 31, 0x2EC4B0u);
    ctx->pc = 0x2EC4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC4A8u;
    // 0x2ec4ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2EC4A8u, 0x2EC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC4B0u;
label_2ec4b0:
    // 0x2ec4b0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2ec4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ec4b4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC4B4u;
    {
        const bool branch_taken_0x2ec4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ec4b4) {
            ctx->pc = 0x2EC4D0u;
            goto label_2ec4d0;
        }
    }
    ctx->pc = 0x2EC4BCu;
    // 0x2ec4bc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2ec4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ec4c0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC4C0u;
    {
        const bool branch_taken_0x2ec4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ec4c0) {
            ctx->pc = 0x2EC4D0u;
            goto label_2ec4d0;
        }
    }
    ctx->pc = 0x2EC4C8u;
    // 0x2ec4c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2EC4C8u;
    {
        const bool branch_taken_0x2ec4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC4C8u;
        // 0x2ec4cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec4c8) {
            ctx->pc = 0x2EC510u;
            goto label_2ec510;
        }
    }
    ctx->pc = 0x2EC4D0u;
label_2ec4d0:
    // 0x2ec4d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ec4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2ec4d4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2ec4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2ec4d8: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2ec4d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2ec4dc: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2ec4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2ec4e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ec4e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ec4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec4e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ec4e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ec4ec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC4ECu;
    {
        const bool branch_taken_0x2ec4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec4ec) {
            ctx->pc = 0x2EC508u;
            goto label_2ec508;
        }
    }
    ctx->pc = 0x2EC4F4u;
    // 0x2ec4f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec4f8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC4F8u;
    {
        const bool branch_taken_0x2ec4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec4f8) {
            ctx->pc = 0x2EC508u;
            goto label_2ec508;
        }
    }
    ctx->pc = 0x2EC500u;
    // 0x2ec500: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC500u;
    {
        const bool branch_taken_0x2ec500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC500u;
        // 0x2ec504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec500) {
            ctx->pc = 0x2EC510u;
            goto label_2ec510;
        }
    }
    ctx->pc = 0x2EC508u;
label_2ec508:
    // 0x2ec508: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2EC508u;
    {
        const bool branch_taken_0x2ec508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC508u;
        // 0x2ec50c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec508) {
            ctx->pc = 0x2EC510u;
            goto label_2ec510;
        }
    }
    ctx->pc = 0x2EC510u;
label_2ec510:
    // 0x2ec510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec514: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC514u;
        // 0x2ec518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC51Cu;
    // 0x2ec51c: 0x0  nop
    ctx->pc = 0x2ec51cu;
    // NOP
    // 0x2ec520: 0x82e4e9c  j           func_B93A70
    ctx->pc = 0x2EC520u;
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x2EC520u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2EC528u;
    // 0x2ec528: 0x0  nop
    ctx->pc = 0x2ec528u;
    // NOP
    // 0x2ec52c: 0x0  nop
    ctx->pc = 0x2ec52cu;
    // NOP
    // 0x2ec530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec538: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2EC538u;
    SET_GPR_U32(ctx, 31, 0x2EC540u);
    ctx->pc = 0x2EC53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC538u;
    // 0x2ec53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2EC538u, 0x2EC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC540u;
label_2ec540:
    // 0x2ec540: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2ec540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ec544: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC544u;
    {
        const bool branch_taken_0x2ec544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ec544) {
            ctx->pc = 0x2EC560u;
            goto label_2ec560;
        }
    }
    ctx->pc = 0x2EC54Cu;
    // 0x2ec54c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2ec54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ec550: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC550u;
    {
        const bool branch_taken_0x2ec550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ec550) {
            ctx->pc = 0x2EC560u;
            goto label_2ec560;
        }
    }
    ctx->pc = 0x2EC558u;
    // 0x2ec558: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2EC558u;
    {
        const bool branch_taken_0x2ec558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC558u;
        // 0x2ec55c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec558) {
            ctx->pc = 0x2EC5A0u;
            goto label_2ec5a0;
        }
    }
    ctx->pc = 0x2EC560u;
label_2ec560:
    // 0x2ec560: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ec560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2ec564: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2ec564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2ec568: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2ec568u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2ec56c: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2ec56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2ec570: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ec574: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ec574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec578: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ec578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ec57c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC57Cu;
    {
        const bool branch_taken_0x2ec57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec57c) {
            ctx->pc = 0x2EC598u;
            goto label_2ec598;
        }
    }
    ctx->pc = 0x2EC584u;
    // 0x2ec584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec588: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC588u;
    {
        const bool branch_taken_0x2ec588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec588) {
            ctx->pc = 0x2EC598u;
            goto label_2ec598;
        }
    }
    ctx->pc = 0x2EC590u;
    // 0x2ec590: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC590u;
    {
        const bool branch_taken_0x2ec590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec590) {
            ctx->pc = 0x2EC5A0u;
            goto label_2ec5a0;
        }
    }
    ctx->pc = 0x2EC598u;
label_2ec598:
    // 0x2ec598: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2EC598u;
    {
        const bool branch_taken_0x2ec598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC598u;
        // 0x2ec59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec598) {
            ctx->pc = 0x2EC5A0u;
            goto label_2ec5a0;
        }
    }
    ctx->pc = 0x2EC5A0u;
label_2ec5a0:
    // 0x2ec5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5A4u;
        // 0x2ec5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC5ACu;
    // 0x2ec5ac: 0x0  nop
    ctx->pc = 0x2ec5acu;
    // NOP
    // 0x2ec5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec5b8: 0xc0bbb48  jal         func_2EED20
    ctx->pc = 0x2EC5B8u;
    SET_GPR_U32(ctx, 31, 0x2EC5C0u);
    ctx->pc = 0x2EC5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC5B8u;
    // 0x2ec5bc: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED20u, 0x2EC5B8u, 0x2EC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC5C0u;
label_2ec5c0:
    // 0x2ec5c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC5C0u;
    {
        const bool branch_taken_0x2ec5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec5c0) {
            ctx->pc = 0x2EC5D0u;
            goto label_2ec5d0;
        }
    }
    ctx->pc = 0x2EC5C8u;
    // 0x2ec5c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC5C8u;
    {
        const bool branch_taken_0x2ec5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5C8u;
        // 0x2ec5cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec5c8) {
            ctx->pc = 0x2EC5D8u;
            goto label_2ec5d8;
        }
    }
    ctx->pc = 0x2EC5D0u;
label_2ec5d0:
    // 0x2ec5d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ec5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ec5d4: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2ec5d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
label_2ec5d8:
    // 0x2ec5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5DCu;
        // 0x2ec5e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC5E4u;
    // 0x2ec5e4: 0x0  nop
    ctx->pc = 0x2ec5e4u;
    // NOP
    // 0x2ec5e8: 0x0  nop
    ctx->pc = 0x2ec5e8u;
    // NOP
    // 0x2ec5ec: 0x0  nop
    ctx->pc = 0x2ec5ecu;
    // NOP
    // 0x2ec5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec5f8: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2EC5F8u;
    SET_GPR_U32(ctx, 31, 0x2EC600u);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EC5F8u, 0x2EC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC600u;
label_2ec600:
    // 0x2ec600: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2ec600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2ec604: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC604u;
    {
        const bool branch_taken_0x2ec604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec604) {
            ctx->pc = 0x2EC614u;
            goto label_2ec614;
        }
    }
    ctx->pc = 0x2EC60Cu;
    // 0x2ec60c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2EC60Cu;
    {
        const bool branch_taken_0x2ec60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC60Cu;
        // 0x2ec610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec60c) {
            ctx->pc = 0x2EC674u;
            goto label_2ec674;
        }
    }
    ctx->pc = 0x2EC614u;
label_2ec614:
    // 0x2ec614: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x2EC614u;
    SET_GPR_U32(ctx, 31, 0x2EC61Cu);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x2EC614u, 0x2EC61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC61Cu;
label_2ec61c:
    // 0x2ec61c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2EC61Cu;
    {
        const bool branch_taken_0x2ec61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec61c) {
            ctx->pc = 0x2EC620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC61Cu;
            // 0x2ec620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC674u;
            goto label_2ec674;
        }
    }
    ctx->pc = 0x2EC624u;
    // 0x2ec624: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ec624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2ec628: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2ec628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2ec62c: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2ec62cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2ec630: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2ec630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2ec634: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ec638: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ec638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec63c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ec63cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ec640: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC640u;
    {
        const bool branch_taken_0x2ec640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec640) {
            ctx->pc = 0x2EC65Cu;
            goto label_2ec65c;
        }
    }
    ctx->pc = 0x2EC648u;
    // 0x2ec648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec64c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC64Cu;
    {
        const bool branch_taken_0x2ec64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec64c) {
            ctx->pc = 0x2EC65Cu;
            goto label_2ec65c;
        }
    }
    ctx->pc = 0x2EC654u;
    // 0x2ec654: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC654u;
    {
        const bool branch_taken_0x2ec654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC654u;
        // 0x2ec658: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec654) {
            ctx->pc = 0x2EC664u;
            goto label_2ec664;
        }
    }
    ctx->pc = 0x2EC65Cu;
label_2ec65c:
    // 0x2ec65c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2EC65Cu;
    {
        const bool branch_taken_0x2ec65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC65Cu;
        // 0x2ec660: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec65c) {
            ctx->pc = 0x2EC674u;
            goto label_2ec674;
        }
    }
    ctx->pc = 0x2EC664u;
label_2ec664:
    // 0x2ec664: 0xc0bbb48  jal         func_2EED20
    ctx->pc = 0x2EC664u;
    SET_GPR_U32(ctx, 31, 0x2EC66Cu);
    ctx->pc = 0x2EED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED20u, 0x2EC664u, 0x2EC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC66Cu;
label_2ec66c:
    // 0x2ec66c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ec66cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ec670: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ec670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2ec674:
    // 0x2ec674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec678: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC678u;
        // 0x2ec67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC680u;
}
