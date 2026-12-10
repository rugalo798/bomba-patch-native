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

// Function: sub_003448F0
// Address: 0x3448f0 - 0x344a50
void sub_003448F0_0x3448f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003448F0_0x3448f0");
#endif

    switch (ctx->pc) {
        case 0x344918u: goto label_344918;
        case 0x344920u: goto label_344920;
        case 0x344948u: goto label_344948;
        case 0x344958u: goto label_344958;
        case 0x344964u: goto label_344964;
        case 0x34499cu: goto label_34499c;
        case 0x3449a4u: goto label_3449a4;
        case 0x3449acu: goto label_3449ac;
        case 0x3449b4u: goto label_3449b4;
        case 0x3449ccu: goto label_3449cc;
        case 0x3449d8u: goto label_3449d8;
        case 0x3449e4u: goto label_3449e4;
        case 0x3449f0u: goto label_3449f0;
        case 0x3449f8u: goto label_3449f8;
        case 0x344a00u: goto label_344a00;
        case 0x344a08u: goto label_344a08;
        case 0x344a10u: goto label_344a10;
        case 0x344a18u: goto label_344a18;
        case 0x344a20u: goto label_344a20;
        case 0x344a28u: goto label_344a28;
        case 0x344a30u: goto label_344a30;
        case 0x344a38u: goto label_344a38;
        default: break;
    }

    ctx->pc = 0x3448f0u;

    // 0x3448f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3448f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3448f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3448f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3448f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3448f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3448fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3448fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x344900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x344900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344904: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x344904u;
    {
        const bool branch_taken_0x344904 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x344908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344904u;
        // 0x344908: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344904) {
            ctx->pc = 0x344964u;
            goto label_344964;
        }
    }
    ctx->pc = 0x34490Cu;
    // 0x34490c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34490cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344910: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x344910u;
    SET_GPR_U32(ctx, 31, 0x344918u);
    ctx->pc = 0x344914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344910u;
    // 0x344914: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x344910u, 0x344918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344918u;
label_344918:
    // 0x344918: 0xc0d11e0  jal         func_344780
    ctx->pc = 0x344918u;
    SET_GPR_U32(ctx, 31, 0x344920u);
    ctx->pc = 0x34491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344918u;
    // 0x34491c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344780u, 0x344918u, 0x344920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344920u;
label_344920:
    // 0x344920: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x344920u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x344924: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x344924u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x344928: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x344928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x34492c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34492Cu;
    {
        const bool branch_taken_0x34492c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34492c) {
            ctx->pc = 0x344958u;
            goto label_344958;
        }
    }
    ctx->pc = 0x344934u;
    // 0x344934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x344938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34493c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34493cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344940: 0xc085818  jal         func_216060
    ctx->pc = 0x344940u;
    SET_GPR_U32(ctx, 31, 0x344948u);
    ctx->pc = 0x344944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344940u;
    // 0x344944: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x344940u, 0x344948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344948u;
label_344948:
    // 0x344948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x344948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34494c: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x34494cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x344950: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x344950u;
    SET_GPR_U32(ctx, 31, 0x344958u);
    ctx->pc = 0x344954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344950u;
    // 0x344954: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x344950u, 0x344958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344958u;
label_344958:
    // 0x344958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34495c: 0xc0d1130  jal         func_3444C0
    ctx->pc = 0x34495Cu;
    SET_GPR_U32(ctx, 31, 0x344964u);
    ctx->pc = 0x344960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34495Cu;
    // 0x344960: 0x26250006  addiu       $a1, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3444C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3444C0u, 0x34495Cu, 0x344964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344964u;
label_344964:
    // 0x344964: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x344964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34496c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34496cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344970: 0x3e00008  jr          $ra
    ctx->pc = 0x344970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344970u;
        // 0x344974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344978u;
    // 0x344978: 0x0  nop
    ctx->pc = 0x344978u;
    // NOP
    // 0x34497c: 0x0  nop
    ctx->pc = 0x34497cu;
    // NOP
    // 0x344980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x344984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x344988: 0x9383a230  lbu         $v1, -0x5DD0($gp)
    ctx->pc = 0x344988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943280)));
    // 0x34498c: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x34498Cu;
    {
        const bool branch_taken_0x34498c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34498c) {
            ctx->pc = 0x344A38u;
            goto label_344a38;
        }
    }
    ctx->pc = 0x344994u;
    // 0x344994: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x344994u;
    SET_GPR_U32(ctx, 31, 0x34499Cu);
    ctx->pc = 0x344998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344994u;
    // 0x344998: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x344994u, 0x34499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34499Cu;
label_34499c:
    // 0x34499c: 0xc077588  jal         func_1DD620
    ctx->pc = 0x34499Cu;
    SET_GPR_U32(ctx, 31, 0x3449A4u);
    ctx->pc = 0x3449A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34499Cu;
    // 0x3449a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x34499Cu, 0x3449A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449A4u;
label_3449a4:
    // 0x3449a4: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x3449A4u;
    SET_GPR_U32(ctx, 31, 0x3449ACu);
    ctx->pc = 0x3449A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449A4u;
    // 0x3449a8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x3449A4u, 0x3449ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449ACu;
label_3449ac:
    // 0x3449ac: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x3449ACu;
    SET_GPR_U32(ctx, 31, 0x3449B4u);
    ctx->pc = 0x3449B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449ACu;
    // 0x3449b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x3449ACu, 0x3449B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449B4u;
label_3449b4:
    // 0x3449b4: 0x9382a234  lbu         $v0, -0x5DCC($gp)
    ctx->pc = 0x3449b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943284)));
    // 0x3449b8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3449B8u;
    {
        const bool branch_taken_0x3449b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3449b8) {
            ctx->pc = 0x3449BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3449B8u;
            // 0x3449bc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3449F8u;
            goto label_3449f8;
        }
    }
    ctx->pc = 0x3449C0u;
    // 0x3449c0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3449c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3449c4: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x3449C4u;
    SET_GPR_U32(ctx, 31, 0x3449CCu);
    ctx->pc = 0x3449C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449C4u;
    // 0x3449c8: 0x34440287  ori         $a0, $v0, 0x287 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)647);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x3449C4u, 0x3449CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449CCu;
label_3449cc:
    // 0x3449cc: 0x9383a224  lbu         $v1, -0x5DDC($gp)
    ctx->pc = 0x3449ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943268)));
    // 0x3449d0: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3449D0u;
    {
        const bool branch_taken_0x3449d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3449d0) {
            ctx->pc = 0x3449D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3449D0u;
            // 0x3449d4: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344A08u;
            goto label_344a08;
        }
    }
    ctx->pc = 0x3449D8u;
label_3449d8:
    // 0x3449d8: 0x9383a228  lbu         $v1, -0x5DD8($gp)
    ctx->pc = 0x3449d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943272)));
    // 0x3449dc: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3449DCu;
    {
        const bool branch_taken_0x3449dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3449dc) {
            ctx->pc = 0x3449E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3449DCu;
            // 0x3449e0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344A18u;
            goto label_344a18;
        }
    }
    ctx->pc = 0x3449E4u;
label_3449e4:
    // 0x3449e4: 0x9383a22c  lbu         $v1, -0x5DD4($gp)
    ctx->pc = 0x3449e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943276)));
    // 0x3449e8: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3449E8u;
    {
        const bool branch_taken_0x3449e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3449e8) {
            ctx->pc = 0x3449ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3449E8u;
            // 0x3449ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344A28u;
            goto label_344a28;
        }
    }
    ctx->pc = 0x3449F0u;
label_3449f0:
    // 0x3449f0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3449F0u;
    {
        const bool branch_taken_0x3449f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3449F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3449F0u;
        // 0x3449f4: 0xa380a230  sb          $zero, -0x5DD0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943280), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3449f0) {
            ctx->pc = 0x344A38u;
            goto label_344a38;
        }
    }
    ctx->pc = 0x3449F8u;
label_3449f8:
    // 0x3449f8: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x3449F8u;
    SET_GPR_U32(ctx, 31, 0x344A00u);
    ctx->pc = 0x3449FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449F8u;
    // 0x3449fc: 0x34440288  ori         $a0, $v0, 0x288 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)648);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x3449F8u, 0x344A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A00u;
label_344a00:
    // 0x344a00: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x344A00u;
    {
        const bool branch_taken_0x344a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A00u;
        // 0x344a04: 0xa380a234  sb          $zero, -0x5DCC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943284), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a00) {
            ctx->pc = 0x3449CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3449cc;
        }
    }
    ctx->pc = 0x344A08u;
label_344a08:
    // 0x344a08: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x344A08u;
    SET_GPR_U32(ctx, 31, 0x344A10u);
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x344A08u, 0x344A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A10u;
label_344a10:
    // 0x344a10: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x344A10u;
    {
        const bool branch_taken_0x344a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A10u;
        // 0x344a14: 0xa380a224  sb          $zero, -0x5DDC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943268), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a10) {
            ctx->pc = 0x3449D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3449d8;
        }
    }
    ctx->pc = 0x344A18u;
label_344a18:
    // 0x344a18: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x344A18u;
    SET_GPR_U32(ctx, 31, 0x344A20u);
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x344A18u, 0x344A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A20u;
label_344a20:
    // 0x344a20: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x344A20u;
    {
        const bool branch_taken_0x344a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A20u;
        // 0x344a24: 0xa380a228  sb          $zero, -0x5DD8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943272), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a20) {
            ctx->pc = 0x3449E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3449e4;
        }
    }
    ctx->pc = 0x344A28u;
label_344a28:
    // 0x344a28: 0xc074244  jal         func_1D0910
    ctx->pc = 0x344A28u;
    SET_GPR_U32(ctx, 31, 0x344A30u);
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x344A28u, 0x344A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A30u;
label_344a30:
    // 0x344a30: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x344A30u;
    {
        const bool branch_taken_0x344a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A30u;
        // 0x344a34: 0xa380a22c  sb          $zero, -0x5DD4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943276), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a30) {
            ctx->pc = 0x3449F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3449f0;
        }
    }
    ctx->pc = 0x344A38u;
label_344a38:
    // 0x344a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x344A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A3Cu;
        // 0x344a40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344A44u;
    // 0x344a44: 0x0  nop
    ctx->pc = 0x344a44u;
    // NOP
    // 0x344a48: 0x0  nop
    ctx->pc = 0x344a48u;
    // NOP
    // 0x344a4c: 0x0  nop
    ctx->pc = 0x344a4cu;
    // NOP
    ctx->pc = 0x344a50u;
}
