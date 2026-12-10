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

// Function: sub_001C5500
// Address: 0x1c5500 - 0x1c5850
void sub_001C5500_0x1c5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5500_0x1c5500");
#endif

    switch (ctx->pc) {
        case 0x1c5538u: goto label_1c5538;
        case 0x1c554cu: goto label_1c554c;
        case 0x1c555cu: goto label_1c555c;
        case 0x1c558cu: goto label_1c558c;
        case 0x1c559cu: goto label_1c559c;
        case 0x1c55acu: goto label_1c55ac;
        case 0x1c55c0u: goto label_1c55c0;
        case 0x1c55d4u: goto label_1c55d4;
        case 0x1c55e8u: goto label_1c55e8;
        case 0x1c5604u: goto label_1c5604;
        case 0x1c5620u: goto label_1c5620;
        case 0x1c5688u: goto label_1c5688;
        case 0x1c56b8u: goto label_1c56b8;
        case 0x1c56fcu: goto label_1c56fc;
        case 0x1c5780u: goto label_1c5780;
        case 0x1c579cu: goto label_1c579c;
        case 0x1c57e0u: goto label_1c57e0;
        case 0x1c5810u: goto label_1c5810;
        case 0x1c5818u: goto label_1c5818;
        default: break;
    }

    ctx->pc = 0x1c5500u;

    // 0x1c5500: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c5500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c5504: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c5504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c5508: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c5508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c550c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c550cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c5510: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c5510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c5514: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c5514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c5518: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c5518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c551c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c551cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5520: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c5520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c5524: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c5524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c5528: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c5528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c552c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c552cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c5530: 0xc072b10  jal         func_1CAC40
    ctx->pc = 0x1C5530u;
    SET_GPR_U32(ctx, 31, 0x1C5538u);
    ctx->pc = 0x1C5534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5530u;
    // 0x1c5534: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC40u, 0x1C5530u, 0x1C5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5538u;
label_1c5538:
    // 0x1c5538: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c5538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c553c: 0x8eb00008  lw          $s0, 0x8($s5)
    ctx->pc = 0x1c553cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c5540: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x1c5540u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c5544: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5544u;
    {
        const bool branch_taken_0x1c5544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5544u;
        // 0x1c5548: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5544) {
            ctx->pc = 0x1C5578u;
            goto label_1c5578;
        }
    }
    ctx->pc = 0x1C554Cu;
label_1c554c:
    // 0x1c554c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1c554cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c5550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c5550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5554: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C5554u;
    SET_GPR_U32(ctx, 31, 0x1C555Cu);
    ctx->pc = 0x1C5558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5554u;
    // 0x1c5558: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C5554u, 0x1C555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C555Cu;
label_1c555c:
    // 0x1c555c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1c555cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1c5560: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c5560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c5564: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c5564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c5568: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1c5568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c556c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C556Cu;
    {
        const bool branch_taken_0x1c556c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C556Cu;
        // 0x1c5570: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c556c) {
            ctx->pc = 0x1C554Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C5574u;
    // 0x1c5574: 0x0  nop
    ctx->pc = 0x1c5574u;
    // NOP
label_1c5578:
    // 0x1c5578: 0x3c140051  lui         $s4, 0x51
    ctx->pc = 0x1c5578u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)81 << 16));
    // 0x1c557c: 0x2694a590  addiu       $s4, $s4, -0x5A70
    ctx->pc = 0x1c557cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944144));
    // 0x1c5580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c5580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5584: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1C5584u;
    SET_GPR_U32(ctx, 31, 0x1C558Cu);
    ctx->pc = 0x1C5588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5584u;
    // 0x1c5588: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1C5584u, 0x1C558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C558Cu;
label_1c558c:
    // 0x1c558c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c558cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c5590: 0x7845ba60  lq          $a1, -0x45A0($v0)
    ctx->pc = 0x1c5590u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BA60u));
    // 0x1c5594: 0xc040dde  jal         func_103778
    ctx->pc = 0x1C5594u;
    SET_GPR_U32(ctx, 31, 0x1C559Cu);
    ctx->pc = 0x1C5598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5594u;
    // 0x1c5598: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1C5594u, 0x1C559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C559Cu;
label_1c559c:
    // 0x1c559c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c559cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c55a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c55a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C55A4u;
    SET_GPR_U32(ctx, 31, 0x1C55ACu);
    ctx->pc = 0x1C55A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55A4u;
    // 0x1c55a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C55A4u, 0x1C55ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55ACu;
label_1c55ac:
    // 0x1c55ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c55acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c55b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c55b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55b4: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c55b4u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c55b8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C55B8u;
    SET_GPR_U32(ctx, 31, 0x1C55C0u);
    ctx->pc = 0x1C55BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55B8u;
    // 0x1c55bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C55B8u, 0x1C55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55C0u;
label_1c55c0:
    // 0x1c55c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c55c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c55c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55c8: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c55c8u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c55cc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C55CCu;
    SET_GPR_U32(ctx, 31, 0x1C55D4u);
    ctx->pc = 0x1C55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55CCu;
    // 0x1c55d0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C55CCu, 0x1C55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55D4u;
label_1c55d4:
    // 0x1c55d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c55d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c55d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55dc: 0xdc46a5c8  ld          $a2, -0x5A38($v0)
    ctx->pc = 0x1c55dcu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C8u));
    // 0x1c55e0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C55E0u;
    SET_GPR_U32(ctx, 31, 0x1C55E8u);
    ctx->pc = 0x1C55E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55E0u;
    // 0x1c55e4: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C55E0u, 0x1C55E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55E8u;
label_1c55e8:
    // 0x1c55e8: 0x8eb20010  lw          $s2, 0x10($s5)
    ctx->pc = 0x1c55e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1c55ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c55ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c55f0: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x1c55f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c55f4: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C55F4u;
    {
        const bool branch_taken_0x1c55f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c55f4) {
            ctx->pc = 0x1C5808u;
            goto label_1c5808;
        }
    }
    ctx->pc = 0x1C55FCu;
    // 0x1c55fc: 0x27b700e1  addiu       $s7, $sp, 0xE1
    ctx->pc = 0x1c55fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x1c5600: 0x27be00e2  addiu       $fp, $sp, 0xE2
    ctx->pc = 0x1c5600u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 226));
label_1c5604:
    // 0x1c5604: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1c5604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c5608: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x1c5608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1c560c: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x1c560cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1c5610: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c5610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5614: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c5614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c5618: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x1C5618u;
    {
        const bool branch_taken_0x1c5618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5618u;
        // 0x1c561c: 0x649821  addu        $s3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5618) {
            ctx->pc = 0x1C57F4u;
            goto label_1c57f4;
        }
    }
    ctx->pc = 0x1C5620u;
label_1c5620:
    // 0x1c5620: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x1c5620u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c5624: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c5624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5628: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c5628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c562c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1c562cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1c5630: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1c5630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c5634: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1c5634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1c5638: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c5638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c563c: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x1c563cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c5640: 0xc4b40020  lwc1        $f20, 0x20($a1)
    ctx->pc = 0x1c5640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5644: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x1c5644u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c5648: 0x1010  mfhi        $v0
    ctx->pc = 0x1c5648u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c564c: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x1c564cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1c5650: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1c5650u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c5654: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1c5654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1c5658: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c5658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c565c: 0x248400b0  addiu       $a0, $a0, 0xB0
    ctx->pc = 0x1c565cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x1c5660: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5664: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1c5664u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1c5668: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x1c5668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c566c: 0xe44000e8  swc1        $f0, 0xE8($v0)
    ctx->pc = 0x1c566cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 232), bits); }
    // 0x1c5670: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x1c5670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c5674: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5674u;
    {
        const bool branch_taken_0x1c5674 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c5674) {
            ctx->pc = 0x1C5678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5674u;
            // 0x1c5678: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5688u;
            goto label_1c5688;
        }
    }
    ctx->pc = 0x1C567Cu;
    // 0x1c567c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c567cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5680u;
    {
        const bool branch_taken_0x1c5680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5680u;
        // 0x1c5684: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5680) {
            ctx->pc = 0x1C56A0u;
            goto label_1c56a0;
        }
    }
    ctx->pc = 0x1C5688u;
label_1c5688:
    // 0x1c5688: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c5688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c568c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c568cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c5690: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c5690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5694: 0x0  nop
    ctx->pc = 0x1c5694u;
    // NOP
    // 0x1c5698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c5698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c569c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c569cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c56a0:
    // 0x1c56a0: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x1c56a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1c56a4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C56A4u;
    {
        const bool branch_taken_0x1c56a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56A4u;
        // 0x1c56a8: 0x4600a042  mul.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c56a4) {
            ctx->pc = 0x1C56B8u;
            goto label_1c56b8;
        }
    }
    ctx->pc = 0x1C56ACu;
    // 0x1c56ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c56acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c56b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C56B0u;
    {
        const bool branch_taken_0x1c56b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56B0u;
        // 0x1c56b4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c56b0) {
            ctx->pc = 0x1C56D4u;
            goto label_1c56d4;
        }
    }
    ctx->pc = 0x1C56B8u;
label_1c56b8:
    // 0x1c56b8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c56b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c56bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c56bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c56c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c56c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c56c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c56c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c56c8: 0x0  nop
    ctx->pc = 0x1c56c8u;
    // NOP
    // 0x1c56cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c56ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c56d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c56d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c56d4:
    // 0x1c56d4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1c56d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1c56d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c56d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c56dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c56dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c56e0: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1c56e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1c56e4: 0xe7a100fc  swc1        $f1, 0xFC($sp)
    ctx->pc = 0x1c56e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1c56e8: 0x9fa200f8  lwu         $v0, 0xF8($sp)
    ctx->pc = 0x1c56e8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c56ec: 0x9fa300fc  lwu         $v1, 0xFC($sp)
    ctx->pc = 0x1c56ecu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c56f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c56f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c56f4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C56F4u;
    SET_GPR_U32(ctx, 31, 0x1C56FCu);
    ctx->pc = 0x1C56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C56F4u;
    // 0x1c56f8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C56F4u, 0x1C56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56FCu;
label_1c56fc:
    // 0x1c56fc: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x1c56fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c5700: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5704: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5704u;
    {
        const bool branch_taken_0x1c5704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5704) {
            ctx->pc = 0x1C5708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5704u;
            // 0x1c5708: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5710u;
            goto label_1c5710;
        }
    }
    ctx->pc = 0x1C570Cu;
    // 0x1c570c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c5710:
    // 0x1c5710: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x1c5710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1c5714: 0xa3a200e0  sb          $v0, 0xE0($sp)
    ctx->pc = 0x1c5714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5718: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c571c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C571Cu;
    {
        const bool branch_taken_0x1c571c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c571c) {
            ctx->pc = 0x1C5720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C571Cu;
            // 0x1c5720: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5728u;
            goto label_1c5728;
        }
    }
    ctx->pc = 0x1C5724u;
    // 0x1c5724: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c5728:
    // 0x1c5728: 0x92a30006  lbu         $v1, 0x6($s5)
    ctx->pc = 0x1c5728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1c572c: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x1c572cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5730: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5734: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5734u;
    {
        const bool branch_taken_0x1c5734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5734) {
            ctx->pc = 0x1C5738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5734u;
            // 0x1c5738: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5740u;
            goto label_1c5740;
        }
    }
    ctx->pc = 0x1C573Cu;
    // 0x1c573c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c5740:
    // 0x1c5740: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1c5740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1c5744: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x1c5744u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5748: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c574c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C574Cu;
    {
        const bool branch_taken_0x1c574c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c574c) {
            ctx->pc = 0x1C5750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C574Cu;
            // 0x1c5750: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5758u;
            goto label_1c5758;
        }
    }
    ctx->pc = 0x1C5754u;
    // 0x1c5754: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c5754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c5758:
    // 0x1c5758: 0x27a200e3  addiu       $v0, $sp, 0xE3
    ctx->pc = 0x1c5758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 227));
    // 0x1c575c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c575cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5760: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c5760u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5764: 0xe7b400f4  swc1        $f20, 0xF4($sp)
    ctx->pc = 0x1c5764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c5768: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1c5768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c576c: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1c576cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c5770: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c5770u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c5774: 0xdfa600e0  ld          $a2, 0xE0($sp)
    ctx->pc = 0x1c5774u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c5778: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5778u;
    SET_GPR_U32(ctx, 31, 0x1C5780u);
    ctx->pc = 0x1C577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5778u;
    // 0x1c577c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5778u, 0x1C5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5780u;
label_1c5780:
    // 0x1c5780: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c5780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c5784: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5784u;
    {
        const bool branch_taken_0x1c5784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5784u;
        // 0x1c5788: 0x2416000c  addiu       $s6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5784) {
            ctx->pc = 0x1C57ACu;
            goto label_1c57ac;
        }
    }
    ctx->pc = 0x1C578Cu;
    // 0x1c578c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c578cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5790: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c5790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c5794: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C5794u;
    SET_GPR_U32(ctx, 31, 0x1C579Cu);
    ctx->pc = 0x1C5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5794u;
    // 0x1c5798: 0x27a600e8  addiu       $a2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C5794u, 0x1C579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C579Cu;
label_1c579c:
    // 0x1c579c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c57a0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C57A0u;
    {
        const bool branch_taken_0x1c57a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c57a0) {
            ctx->pc = 0x1C57ACu;
            goto label_1c57ac;
        }
    }
    ctx->pc = 0x1C57A8u;
    // 0x1c57a8: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x1c57a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c57ac:
    // 0x1c57ac: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c57acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c57b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1c57b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c57b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c57b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c57b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c57b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c57bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c57c0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c57c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c57c4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c57c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c57c8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c57c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c57cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c57ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c57d0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c57d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c57d4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c57d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c57d8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C57D8u;
    SET_GPR_U32(ctx, 31, 0x1C57E0u);
    ctx->pc = 0x1C57DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C57D8u;
    // 0x1c57dc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C57D8u, 0x1C57E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C57E0u;
label_1c57e0:
    // 0x1c57e0: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x1c57e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1c57e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c57e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c57e8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1c57e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c57ec: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x1C57ECu;
    {
        const bool branch_taken_0x1c57ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C57F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57ECu;
        // 0x1c57f0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c57ec) {
            ctx->pc = 0x1C5620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5620;
        }
    }
    ctx->pc = 0x1C57F4u;
label_1c57f4:
    // 0x1c57f4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c57f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c57f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c57fc: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x1c57fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c5800: 0x1462ff80  bne         $v1, $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x1C5800u;
    {
        const bool branch_taken_0x1c5800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5800) {
            ctx->pc = 0x1C5604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5604;
        }
    }
    ctx->pc = 0x1C5808u;
label_1c5808:
    // 0x1c5808: 0xc040de4  jal         func_103790
    ctx->pc = 0x1C5808u;
    SET_GPR_U32(ctx, 31, 0x1C5810u);
    ctx->pc = 0x1C580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5808u;
    // 0x1c580c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1C5808u, 0x1C5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5810u;
label_1c5810:
    // 0x1c5810: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1C5810u;
    SET_GPR_U32(ctx, 31, 0x1C5818u);
    ctx->pc = 0x1C5814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5810u;
    // 0x1c5814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1C5810u, 0x1C5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5818u;
label_1c5818:
    // 0x1c5818: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c5818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c581c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c581cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5820: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c5820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c5824: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c5824u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5828: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c5828u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c582c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c582cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5830: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c5830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c5834: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c5834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5838: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c5838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c583c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c583cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5840: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c5840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5844: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5844u;
        // 0x1c5848: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C584Cu;
    // 0x1c584c: 0x0  nop
    ctx->pc = 0x1c584cu;
    // NOP
    ctx->pc = 0x1c5850u;
}
