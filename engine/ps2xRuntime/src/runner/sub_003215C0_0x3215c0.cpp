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

// Function: sub_003215C0
// Address: 0x3215c0 - 0x321880
void sub_003215C0_0x3215c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003215C0_0x3215c0");
#endif

    switch (ctx->pc) {
        case 0x3215f0u: goto label_3215f0;
        case 0x321608u: goto label_321608;
        case 0x321614u: goto label_321614;
        case 0x32161cu: goto label_32161c;
        case 0x32162cu: goto label_32162c;
        case 0x321634u: goto label_321634;
        case 0x32164cu: goto label_32164c;
        case 0x32165cu: goto label_32165c;
        case 0x321680u: goto label_321680;
        case 0x32168cu: goto label_32168c;
        case 0x321694u: goto label_321694;
        case 0x3216dcu: goto label_3216dc;
        case 0x3216ecu: goto label_3216ec;
        case 0x3216f4u: goto label_3216f4;
        case 0x32173cu: goto label_32173c;
        case 0x32174cu: goto label_32174c;
        case 0x321758u: goto label_321758;
        case 0x321764u: goto label_321764;
        case 0x321774u: goto label_321774;
        case 0x32177cu: goto label_32177c;
        case 0x321784u: goto label_321784;
        case 0x321794u: goto label_321794;
        case 0x32179cu: goto label_32179c;
        case 0x3217a4u: goto label_3217a4;
        case 0x3217b0u: goto label_3217b0;
        case 0x3217c8u: goto label_3217c8;
        case 0x321814u: goto label_321814;
        case 0x321820u: goto label_321820;
        case 0x321828u: goto label_321828;
        case 0x321838u: goto label_321838;
        case 0x321844u: goto label_321844;
        case 0x321854u: goto label_321854;
        case 0x32185cu: goto label_32185c;
        default: break;
    }

    ctx->pc = 0x3215c0u;

    // 0x3215c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3215c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3215c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3215c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3215c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3215c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3215cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3215ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3215d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3215d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3215d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3215d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3215d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3215d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3215dc: 0x9382a184  lbu         $v0, -0x5E7C($gp)
    ctx->pc = 0x3215dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943108)));
    // 0x3215e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3215E0u;
    {
        const bool branch_taken_0x3215e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3215E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3215E0u;
        // 0x3215e4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3215e0) {
            ctx->pc = 0x3215F0u;
            goto label_3215f0;
        }
    }
    ctx->pc = 0x3215E8u;
    // 0x3215e8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x3215E8u;
    {
        const bool branch_taken_0x3215e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3215ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3215E8u;
        // 0x3215ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3215e8) {
            ctx->pc = 0x3217C8u;
            goto label_3217c8;
        }
    }
    ctx->pc = 0x3215F0u;
label_3215f0:
    // 0x3215f0: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x3215f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3215f4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x3215f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x3215f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3215f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3215fc: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x3215fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x321600: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321600u;
    SET_GPR_U32(ctx, 31, 0x321608u);
    ctx->pc = 0x321604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321600u;
    // 0x321604: 0xa380a184  sb          $zero, -0x5E7C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321600u, 0x321608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321608u;
label_321608:
    // 0x321608: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x321608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32160c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32160Cu;
    SET_GPR_U32(ctx, 31, 0x321614u);
    ctx->pc = 0x321610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32160Cu;
    // 0x321610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32160Cu, 0x321614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321614u;
label_321614:
    // 0x321614: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x321614u;
    SET_GPR_U32(ctx, 31, 0x32161Cu);
    ctx->pc = 0x321618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321614u;
    // 0x321618: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x321614u, 0x32161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32161Cu;
label_32161c:
    // 0x32161c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x32161cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x321620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x321620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321624: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x321624u;
    SET_GPR_U32(ctx, 31, 0x32162Cu);
    ctx->pc = 0x321628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321624u;
    // 0x321628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x321624u, 0x32162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32162Cu;
label_32162c:
    // 0x32162c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32162Cu;
    SET_GPR_U32(ctx, 31, 0x321634u);
    ctx->pc = 0x321630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32162Cu;
    // 0x321630: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32162Cu, 0x321634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321634u;
label_321634:
    // 0x321634: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x321634u;
    {
        const bool branch_taken_0x321634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x321634) {
            ctx->pc = 0x321764u;
            goto label_321764;
        }
    }
    ctx->pc = 0x32163Cu;
    // 0x32163c: 0x8e920044  lw          $s2, 0x44($s4)
    ctx->pc = 0x32163cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x321640: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x321640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321644: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321644u;
    SET_GPR_U32(ctx, 31, 0x32164Cu);
    ctx->pc = 0x321648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321644u;
    // 0x321648: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321644u, 0x32164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32164Cu;
label_32164c:
    // 0x32164c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32164cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321650: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x321650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321654: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321654u;
    SET_GPR_U32(ctx, 31, 0x32165Cu);
    ctx->pc = 0x321658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321654u;
    // 0x321658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321654u, 0x32165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32165Cu;
label_32165c:
    // 0x32165c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x32165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x321660: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x321660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x321664: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x321664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x321668: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x321668u;
    {
        const bool branch_taken_0x321668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x321668) {
            ctx->pc = 0x321784u;
            goto label_321784;
        }
    }
    ctx->pc = 0x321670u;
    // 0x321670: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x321670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x321674: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x321674u;
    {
        const bool branch_taken_0x321674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x321674) {
            ctx->pc = 0x321784u;
            goto label_321784;
        }
    }
    ctx->pc = 0x32167Cu;
    // 0x32167c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32167cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_321680:
    // 0x321680: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321684: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321684u;
    SET_GPR_U32(ctx, 31, 0x32168Cu);
    ctx->pc = 0x321688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321684u;
    // 0x321688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321684u, 0x32168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32168Cu;
label_32168c:
    // 0x32168c: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x32168Cu;
    SET_GPR_U32(ctx, 31, 0x321694u);
    ctx->pc = 0x321690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32168Cu;
    // 0x321690: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x32168Cu, 0x321694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321694u;
label_321694:
    // 0x321694: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x321694u;
    {
        const bool branch_taken_0x321694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x321694) {
            ctx->pc = 0x3216DCu;
            goto label_3216dc;
        }
    }
    ctx->pc = 0x32169Cu;
    // 0x32169c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3216a0: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3216A0u;
    {
        const bool branch_taken_0x3216a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3216a0) {
            ctx->pc = 0x3216C4u;
            goto label_3216c4;
        }
    }
    ctx->pc = 0x3216A8u;
    // 0x3216a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x3216a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3216ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3216acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3216b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3216b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3216b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x3216b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x3216b8: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x3216b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x3216bc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3216BCu;
    {
        const bool branch_taken_0x3216bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3216bc) {
            ctx->pc = 0x3216DCu;
            goto label_3216dc;
        }
    }
    ctx->pc = 0x3216C4u;
label_3216c4:
    // 0x3216c4: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x3216c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x3216c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3216c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3216cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3216CCu;
    {
        const bool branch_taken_0x3216cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3216cc) {
            ctx->pc = 0x3216DCu;
            goto label_3216dc;
        }
    }
    ctx->pc = 0x3216D4u;
    // 0x3216d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3216D4u;
    {
        const bool branch_taken_0x3216d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3216D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3216D4u;
        // 0x3216d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3216d4) {
            ctx->pc = 0x3216E0u;
            goto label_3216e0;
        }
    }
    ctx->pc = 0x3216DCu;
label_3216dc:
    // 0x3216dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3216dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3216e0:
    // 0x3216e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3216e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3216e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3216E4u;
    SET_GPR_U32(ctx, 31, 0x3216ECu);
    ctx->pc = 0x3216E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3216E4u;
    // 0x3216e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3216E4u, 0x3216ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3216ECu;
label_3216ec:
    // 0x3216ec: 0xc0c2730  jal         func_309CC0
    ctx->pc = 0x3216ECu;
    SET_GPR_U32(ctx, 31, 0x3216F4u);
    ctx->pc = 0x3216F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3216ECu;
    // 0x3216f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309CC0u, 0x3216ECu, 0x3216F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3216F4u;
label_3216f4:
    // 0x3216f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3216F4u;
    {
        const bool branch_taken_0x3216f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3216f4) {
            ctx->pc = 0x32173Cu;
            goto label_32173c;
        }
    }
    ctx->pc = 0x3216FCu;
    // 0x3216fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3216fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x321700: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x321700u;
    {
        const bool branch_taken_0x321700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x321700) {
            ctx->pc = 0x321724u;
            goto label_321724;
        }
    }
    ctx->pc = 0x321708u;
    // 0x321708: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x321708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x32170c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x32170cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x321710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x321710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x321714: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x321714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x321718: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x321718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x32171c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32171Cu;
    {
        const bool branch_taken_0x32171c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32171c) {
            ctx->pc = 0x32173Cu;
            goto label_32173c;
        }
    }
    ctx->pc = 0x321724u;
label_321724:
    // 0x321724: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x321724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x321728: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x321728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32172c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32172Cu;
    {
        const bool branch_taken_0x32172c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32172c) {
            ctx->pc = 0x32173Cu;
            goto label_32173c;
        }
    }
    ctx->pc = 0x321734u;
    // 0x321734: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x321734u;
    {
        const bool branch_taken_0x321734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321734u;
        // 0x321738: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321734) {
            ctx->pc = 0x321740u;
            goto label_321740;
        }
    }
    ctx->pc = 0x32173Cu;
label_32173c:
    // 0x32173c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32173cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_321740:
    // 0x321740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321744: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321744u;
    SET_GPR_U32(ctx, 31, 0x32174Cu);
    ctx->pc = 0x321748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321744u;
    // 0x321748: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321744u, 0x32174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32174Cu;
label_32174c:
    // 0x32174c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32174cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321750: 0xc0c77a8  jal         func_31DEA0
    ctx->pc = 0x321750u;
    SET_GPR_U32(ctx, 31, 0x321758u);
    ctx->pc = 0x321754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321750u;
    // 0x321754: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31DEA0u, 0x321750u, 0x321758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321758u;
label_321758:
    // 0x321758: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32175c: 0xc0c75f4  jal         func_31D7D0
    ctx->pc = 0x32175Cu;
    SET_GPR_U32(ctx, 31, 0x321764u);
    ctx->pc = 0x321760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32175Cu;
    // 0x321760: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D7D0u, 0x32175Cu, 0x321764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321764u;
label_321764:
    // 0x321764: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x321764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321768: 0x240400ad  addiu       $a0, $zero, 0xAD
    ctx->pc = 0x321768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x32176c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32176Cu;
    SET_GPR_U32(ctx, 31, 0x321774u);
    ctx->pc = 0x321770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32176Cu;
    // 0x321770: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32176Cu, 0x321774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321774u;
label_321774:
    // 0x321774: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x321774u;
    SET_GPR_U32(ctx, 31, 0x32177Cu);
    ctx->pc = 0x321778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321774u;
    // 0x321778: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x321774u, 0x32177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32177Cu;
label_32177c:
    // 0x32177c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x32177Cu;
    {
        const bool branch_taken_0x32177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32177Cu;
        // 0x321780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32177c) {
            ctx->pc = 0x3217C8u;
            goto label_3217c8;
        }
    }
    ctx->pc = 0x321784u;
label_321784:
    // 0x321784: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x321784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x321788: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x321788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32178c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32178Cu;
    {
        const bool branch_taken_0x32178c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32178c) {
            ctx->pc = 0x321790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32178Cu;
            // 0x321790: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32179Cu;
            goto label_32179c;
        }
    }
    ctx->pc = 0x321794u;
label_321794:
    // 0x321794: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x321794u;
    {
        const bool branch_taken_0x321794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321794u;
        // 0x321798: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321794) {
            ctx->pc = 0x321680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321680;
        }
    }
    ctx->pc = 0x32179Cu;
label_32179c:
    // 0x32179c: 0xc0c261c  jal         func_309870
    ctx->pc = 0x32179Cu;
    SET_GPR_U32(ctx, 31, 0x3217A4u);
    ctx->pc = 0x3217A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32179Cu;
    // 0x3217a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x32179Cu, 0x3217A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3217A4u;
label_3217a4:
    // 0x3217a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3217a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3217a8: 0xc0c25ac  jal         func_3096B0
    ctx->pc = 0x3217A8u;
    SET_GPR_U32(ctx, 31, 0x3217B0u);
    ctx->pc = 0x3217ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3217A8u;
    // 0x3217ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3096B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3096B0u, 0x3217A8u, 0x3217B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3217B0u;
label_3217b0:
    // 0x3217b0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x3217b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3217b4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x3217b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3217b8: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x3217B8u;
    {
        const bool branch_taken_0x3217b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3217b8) {
            ctx->pc = 0x321794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321794;
        }
    }
    ctx->pc = 0x3217C0u;
    // 0x3217c0: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x3217C0u;
    {
        const bool branch_taken_0x3217c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3217C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3217C0u;
        // 0x3217c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3217c0) {
            ctx->pc = 0x321680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321680;
        }
    }
    ctx->pc = 0x3217C8u;
label_3217c8:
    // 0x3217c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3217c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3217cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3217ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3217d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3217d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3217d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3217d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3217d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3217d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3217dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3217dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3217e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3217E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3217E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3217E0u;
        // 0x3217e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3217E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3217E8u;
    // 0x3217e8: 0x0  nop
    ctx->pc = 0x3217e8u;
    // NOP
    // 0x3217ec: 0x0  nop
    ctx->pc = 0x3217ecu;
    // NOP
    // 0x3217f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3217f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3217f4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x3217f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x3217f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3217f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3217fc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x3217fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x321800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321804: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x321804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32180c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32180Cu;
    SET_GPR_U32(ctx, 31, 0x321814u);
    ctx->pc = 0x321810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32180Cu;
    // 0x321810: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32180Cu, 0x321814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321814u;
label_321814:
    // 0x321814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x321814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321818: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321818u;
    SET_GPR_U32(ctx, 31, 0x321820u);
    ctx->pc = 0x32181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321818u;
    // 0x32181c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321818u, 0x321820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321820u;
label_321820:
    // 0x321820: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x321820u;
    SET_GPR_U32(ctx, 31, 0x321828u);
    ctx->pc = 0x321824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321820u;
    // 0x321824: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x321820u, 0x321828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321828u;
label_321828:
    // 0x321828: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x321828u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32182c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32182cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321830: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x321830u;
    SET_GPR_U32(ctx, 31, 0x321838u);
    ctx->pc = 0x321834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321830u;
    // 0x321834: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x321830u, 0x321838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321838u;
label_321838:
    // 0x321838: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x32183c: 0xc0c78ac  jal         func_31E2B0
    ctx->pc = 0x32183Cu;
    SET_GPR_U32(ctx, 31, 0x321844u);
    ctx->pc = 0x321840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32183Cu;
    // 0x321840: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31E2B0u, 0x32183Cu, 0x321844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321844u;
label_321844:
    // 0x321844: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x321844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x321848: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x321848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x32184c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32184Cu;
    SET_GPR_U32(ctx, 31, 0x321854u);
    ctx->pc = 0x321850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32184Cu;
    // 0x321850: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32184Cu, 0x321854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321854u;
label_321854:
    // 0x321854: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x321854u;
    SET_GPR_U32(ctx, 31, 0x32185Cu);
    ctx->pc = 0x321858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321854u;
    // 0x321858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x321854u, 0x32185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32185Cu;
label_32185c:
    // 0x32185c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32185cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x321860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x321860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x321868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x321868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32186c: 0x3e00008  jr          $ra
    ctx->pc = 0x32186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x321870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32186Cu;
        // 0x321870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321874u;
    // 0x321874: 0x0  nop
    ctx->pc = 0x321874u;
    // NOP
    // 0x321878: 0x0  nop
    ctx->pc = 0x321878u;
    // NOP
    // 0x32187c: 0x0  nop
    ctx->pc = 0x32187cu;
    // NOP
    ctx->pc = 0x321880u;
}
