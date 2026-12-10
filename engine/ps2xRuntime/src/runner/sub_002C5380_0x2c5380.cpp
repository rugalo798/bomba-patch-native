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

// Function: sub_002C5380
// Address: 0x2c5380 - 0x2c5850
void sub_002C5380_0x2c5380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5380_0x2c5380");
#endif

    switch (ctx->pc) {
        case 0x2c53a0u: goto label_2c53a0;
        case 0x2c53a8u: goto label_2c53a8;
        case 0x2c53b4u: goto label_2c53b4;
        case 0x2c53c0u: goto label_2c53c0;
        case 0x2c53f0u: goto label_2c53f0;
        case 0x2c53f8u: goto label_2c53f8;
        case 0x2c5400u: goto label_2c5400;
        case 0x2c540cu: goto label_2c540c;
        case 0x2c5420u: goto label_2c5420;
        case 0x2c542cu: goto label_2c542c;
        case 0x2c5444u: goto label_2c5444;
        case 0x2c5528u: goto label_2c5528;
        case 0x2c5530u: goto label_2c5530;
        case 0x2c5538u: goto label_2c5538;
        case 0x2c5544u: goto label_2c5544;
        case 0x2c5550u: goto label_2c5550;
        case 0x2c555cu: goto label_2c555c;
        case 0x2c5574u: goto label_2c5574;
        case 0x2c5578u: goto label_2c5578;
        case 0x2c5580u: goto label_2c5580;
        case 0x2c558cu: goto label_2c558c;
        case 0x2c5598u: goto label_2c5598;
        case 0x2c5674u: goto label_2c5674;
        case 0x2c567cu: goto label_2c567c;
        case 0x2c5694u: goto label_2c5694;
        case 0x2c569cu: goto label_2c569c;
        case 0x2c56a4u: goto label_2c56a4;
        case 0x2c56acu: goto label_2c56ac;
        case 0x2c56ccu: goto label_2c56cc;
        case 0x2c56d4u: goto label_2c56d4;
        case 0x2c56dcu: goto label_2c56dc;
        case 0x2c57a0u: goto label_2c57a0;
        case 0x2c57a8u: goto label_2c57a8;
        case 0x2c57b0u: goto label_2c57b0;
        case 0x2c57bcu: goto label_2c57bc;
        case 0x2c5828u: goto label_2c5828;
        default: break;
    }

    ctx->pc = 0x2c5380u;

    // 0x2c5380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c5380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c5384: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2c5384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2c5388: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c5388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c538c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c538cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c5390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c5390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c5394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c5394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c5398: 0xc0b0a70  jal         func_2C29C0
    ctx->pc = 0x2C5398u;
    SET_GPR_U32(ctx, 31, 0x2C53A0u);
    ctx->pc = 0x2C539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5398u;
    // 0x2c539c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C29C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C29C0u, 0x2C5398u, 0x2C53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C53A0u;
label_2c53a0:
    // 0x2c53a0: 0xc0b0aa0  jal         func_2C2A80
    ctx->pc = 0x2C53A0u;
    SET_GPR_U32(ctx, 31, 0x2C53A8u);
    ctx->pc = 0x2C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2A80u, 0x2C53A0u, 0x2C53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C53A8u;
label_2c53a8:
    // 0x2c53a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c53a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c53acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53b0: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x2c53b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_2c53b4:
    // 0x2c53b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c53b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53b8: 0xc0b0a8c  jal         func_2C2A30
    ctx->pc = 0x2C53B8u;
    SET_GPR_U32(ctx, 31, 0x2C53C0u);
    ctx->pc = 0x2C53BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C53B8u;
    // 0x2c53bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2A30u, 0x2C53B8u, 0x2C53C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C53C0u;
label_2c53c0:
    // 0x2c53c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2c53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c53c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c53c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c53c8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c53c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c53cc: 0x2442b8f0  addiu       $v0, $v0, -0x4710
    ctx->pc = 0x2c53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949104));
    // 0x2c53d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c53d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c53d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c53d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c53d8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2c53d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x2c53dc: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2c53dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c53e0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C53E0u;
    {
        const bool branch_taken_0x2c53e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C53E0u;
        // 0x2c53e4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c53e0) {
            ctx->pc = 0x2C53B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c53b4;
        }
    }
    ctx->pc = 0x2C53E8u;
    // 0x2c53e8: 0xc0b0a7c  jal         func_2C29F0
    ctx->pc = 0x2C53E8u;
    SET_GPR_U32(ctx, 31, 0x2C53F0u);
    ctx->pc = 0x2C53ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C53E8u;
    // 0x2c53ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C29F0u, 0x2C53E8u, 0x2C53F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C53F0u;
label_2c53f0:
    // 0x2c53f0: 0x144000ba  bnez        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x2C53F0u;
    {
        const bool branch_taken_0x2c53f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c53f0) {
            ctx->pc = 0x2C56DCu;
            goto label_2c56dc;
        }
    }
    ctx->pc = 0x2C53F8u;
label_2c53f8:
    // 0x2c53f8: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x2c53f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2c53fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c53fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5400:
    // 0x2c5400: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x2c5400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2c5404: 0xc0b1494  jal         func_2C5250
    ctx->pc = 0x2C5404u;
    SET_GPR_U32(ctx, 31, 0x2C540Cu);
    ctx->pc = 0x2C5408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5404u;
    // 0x2c5408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5250u, 0x2C5404u, 0x2C540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C540Cu;
label_2c540c:
    // 0x2c540c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c540cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c5410: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2c5410u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5414: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C5414u;
    {
        const bool branch_taken_0x2c5414 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5414) {
            ctx->pc = 0x2C5400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5400;
        }
    }
    ctx->pc = 0x2C541Cu;
    // 0x2c541c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c5420:
    // 0x2c5420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c5420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5424: 0xc0b1494  jal         func_2C5250
    ctx->pc = 0x2C5424u;
    SET_GPR_U32(ctx, 31, 0x2C542Cu);
    ctx->pc = 0x2C5428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5424u;
    // 0x2c5428: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5250u, 0x2C5424u, 0x2C542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C542Cu;
label_2c542c:
    // 0x2c542c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c542cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c5430: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x2c5430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c5434: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C5434u;
    {
        const bool branch_taken_0x2c5434 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5434) {
            ctx->pc = 0x2C5420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5420;
        }
    }
    ctx->pc = 0x2C543Cu;
    // 0x2c543c: 0xc0b134c  jal         func_2C4D30
    ctx->pc = 0x2C543Cu;
    SET_GPR_U32(ctx, 31, 0x2C5444u);
    ctx->pc = 0x2C4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4D30u, 0x2C543Cu, 0x2C5444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5444u;
label_2c5444:
    // 0x2c5444: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x2c5444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2c5448: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2c5448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c544c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c544cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5450: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c5450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5454: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c5454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5458: 0x12020040  beq         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2C5458u;
    {
        const bool branch_taken_0x2c5458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5458u;
        // 0x2c545c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5458) {
            ctx->pc = 0x2C555Cu;
            goto label_2c555c;
        }
    }
    ctx->pc = 0x2C5460u;
    // 0x2c5460: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2c5460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2c5464: 0x1202003d  beq         $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2C5464u;
    {
        const bool branch_taken_0x2c5464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5464) {
            ctx->pc = 0x2C555Cu;
            goto label_2c555c;
        }
    }
    ctx->pc = 0x2C546Cu;
    // 0x2c546c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2c546cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2c5470: 0x1202003a  beq         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C5470u;
    {
        const bool branch_taken_0x2c5470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5470) {
            ctx->pc = 0x2C555Cu;
            goto label_2c555c;
        }
    }
    ctx->pc = 0x2C5478u;
    // 0x2c5478: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2c5478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2c547c: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2C547Cu;
    {
        const bool branch_taken_0x2c547c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c547c) {
            ctx->pc = 0x2C5550u;
            goto label_2c5550;
        }
    }
    ctx->pc = 0x2C5484u;
    // 0x2c5484: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2c5484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2c5488: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2C5488u;
    {
        const bool branch_taken_0x2c5488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5488) {
            ctx->pc = 0x2C5550u;
            goto label_2c5550;
        }
    }
    ctx->pc = 0x2C5490u;
    // 0x2c5490: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2c5490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2c5494: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C5494u;
    {
        const bool branch_taken_0x2c5494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5494) {
            ctx->pc = 0x2C5550u;
            goto label_2c5550;
        }
    }
    ctx->pc = 0x2C549Cu;
    // 0x2c549c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x2c549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2c54a0: 0x52020028  beql        $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C54A0u;
    {
        const bool branch_taken_0x2c54a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54a0) {
            ctx->pc = 0x2C54A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C54A0u;
            // 0x2c54a4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5544u;
            goto label_2c5544;
        }
    }
    ctx->pc = 0x2C54A8u;
    // 0x2c54a8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x2c54a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2c54ac: 0x52020022  beql        $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C54ACu;
    {
        const bool branch_taken_0x2c54ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54ac) {
            ctx->pc = 0x2C54B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C54ACu;
            // 0x2c54b0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5538u;
            goto label_2c5538;
        }
    }
    ctx->pc = 0x2C54B4u;
    // 0x2c54b4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2c54b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2c54b8: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C54B8u;
    {
        const bool branch_taken_0x2c54b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54b8) {
            ctx->pc = 0x2C5530u;
            goto label_2c5530;
        }
    }
    ctx->pc = 0x2C54C0u;
    // 0x2c54c0: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x2c54c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2c54c4: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C54C4u;
    {
        const bool branch_taken_0x2c54c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54c4) {
            ctx->pc = 0x2C5530u;
            goto label_2c5530;
        }
    }
    ctx->pc = 0x2C54CCu;
    // 0x2c54cc: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x2c54ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2c54d0: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C54D0u;
    {
        const bool branch_taken_0x2c54d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54d0) {
            ctx->pc = 0x2C5530u;
            goto label_2c5530;
        }
    }
    ctx->pc = 0x2C54D8u;
    // 0x2c54d8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2c54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2c54dc: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C54DCu;
    {
        const bool branch_taken_0x2c54dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54dc) {
            ctx->pc = 0x2C5530u;
            goto label_2c5530;
        }
    }
    ctx->pc = 0x2C54E4u;
    // 0x2c54e4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2c54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2c54e8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C54E8u;
    {
        const bool branch_taken_0x2c54e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54e8) {
            ctx->pc = 0x2C5530u;
            goto label_2c5530;
        }
    }
    ctx->pc = 0x2C54F0u;
    // 0x2c54f0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2c54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c54f4: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C54F4u;
    {
        const bool branch_taken_0x2c54f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c54f4) {
            ctx->pc = 0x2C5528u;
            goto label_2c5528;
        }
    }
    ctx->pc = 0x2C54FCu;
    // 0x2c54fc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2c54fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2c5500: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C5500u;
    {
        const bool branch_taken_0x2c5500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5500) {
            ctx->pc = 0x2C5528u;
            goto label_2c5528;
        }
    }
    ctx->pc = 0x2C5508u;
    // 0x2c5508: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c5508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c550c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C550Cu;
    {
        const bool branch_taken_0x2c550c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c550c) {
            ctx->pc = 0x2C5528u;
            goto label_2c5528;
        }
    }
    ctx->pc = 0x2C5514u;
    // 0x2c5514: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2c5514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c5518: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5518u;
    {
        const bool branch_taken_0x2c5518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5518) {
            ctx->pc = 0x2C5528u;
            goto label_2c5528;
        }
    }
    ctx->pc = 0x2C5520u;
    // 0x2c5520: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C5520u;
    {
        const bool branch_taken_0x2c5520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5520) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C5528u;
label_2c5528:
    // 0x2c5528: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C5528u;
    {
        const bool branch_taken_0x2c5528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5528u;
        // 0x2c552c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5528) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C5530u;
label_2c5530:
    // 0x2c5530: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C5530u;
    {
        const bool branch_taken_0x2c5530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5530u;
        // 0x2c5534: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5530) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C5538u;
label_2c5538:
    // 0x2c5538: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c5538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c553c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C553Cu;
    {
        const bool branch_taken_0x2c553c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C553Cu;
        // 0x2c5540: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c553c) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C5544u;
label_2c5544:
    // 0x2c5544: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c5544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c5548: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C5548u;
    {
        const bool branch_taken_0x2c5548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5548u;
        // 0x2c554c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5548) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C5550u;
label_2c5550:
    // 0x2c5550: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2c5550u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5554: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5554u;
    {
        const bool branch_taken_0x2c5554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5554u;
        // 0x2c5558: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5554) {
            ctx->pc = 0x2C5564u;
            goto label_2c5564;
        }
    }
    ctx->pc = 0x2C555Cu;
label_2c555c:
    // 0x2c555c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2c555cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5560: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2c5560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c5564:
    // 0x2c5564: 0x1080008e  beqz        $a0, . + 4 + (0x8E << 2)
    ctx->pc = 0x2C5564u;
    {
        const bool branch_taken_0x2c5564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5564) {
            ctx->pc = 0x2C57A0u;
            goto label_2c57a0;
        }
    }
    ctx->pc = 0x2C556Cu;
    // 0x2c556c: 0xc061d18  jal         func_187460
    ctx->pc = 0x2C556Cu;
    SET_GPR_U32(ctx, 31, 0x2C5574u);
    ctx->pc = 0x187460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187460u, 0x2C556Cu, 0x2C5574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5574u;
label_2c5574:
    // 0x2c5574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c5574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c5578:
    // 0x2c5578: 0xc062d38  jal         func_18B4E0
    ctx->pc = 0x2C5578u;
    SET_GPR_U32(ctx, 31, 0x2C5580u);
    ctx->pc = 0x2C557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5578u;
    // 0x2c557c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B4E0u, 0x2C5578u, 0x2C5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5580u;
label_2c5580:
    // 0x2c5580: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c5580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5584: 0xc064340  jal         func_190D00
    ctx->pc = 0x2C5584u;
    SET_GPR_U32(ctx, 31, 0x2C558Cu);
    ctx->pc = 0x2C5588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5584u;
    // 0x2c5588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D00u, 0x2C5584u, 0x2C558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C558Cu;
label_2c558c:
    // 0x2c558c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5590: 0xc064340  jal         func_190D00
    ctx->pc = 0x2C5590u;
    SET_GPR_U32(ctx, 31, 0x2C5598u);
    ctx->pc = 0x2C5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5590u;
    // 0x2c5594: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D00u, 0x2C5590u, 0x2C5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5598u;
label_2c5598:
    // 0x2c5598: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x2c5598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2c559c: 0x12020037  beq         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2C559Cu;
    {
        const bool branch_taken_0x2c559c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C559Cu;
        // 0x2c55a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c559c) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55A4u;
    // 0x2c55a4: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2c55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2c55a8: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2C55A8u;
    {
        const bool branch_taken_0x2c55a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55a8) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55B0u;
    // 0x2c55b0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2c55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2c55b4: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2C55B4u;
    {
        const bool branch_taken_0x2c55b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55b4) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55BCu;
    // 0x2c55bc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2c55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2c55c0: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C55C0u;
    {
        const bool branch_taken_0x2c55c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55c0) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55C8u;
    // 0x2c55c8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2c55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2c55cc: 0x1202002b  beq         $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C55CCu;
    {
        const bool branch_taken_0x2c55cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55cc) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55D4u;
    // 0x2c55d4: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2c55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2c55d8: 0x12020028  beq         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C55D8u;
    {
        const bool branch_taken_0x2c55d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55d8) {
            ctx->pc = 0x2C567Cu;
            goto label_2c567c;
        }
    }
    ctx->pc = 0x2C55E0u;
    // 0x2c55e0: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x2c55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x2c55e4: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C55E4u;
    {
        const bool branch_taken_0x2c55e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55e4) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C55ECu;
    // 0x2c55ec: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x2c55ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x2c55f0: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C55F0u;
    {
        const bool branch_taken_0x2c55f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55f0) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C55F8u;
    // 0x2c55f8: 0x2402005d  addiu       $v0, $zero, 0x5D
    ctx->pc = 0x2c55f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x2c55fc: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C55FCu;
    {
        const bool branch_taken_0x2c55fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c55fc) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5604u;
    // 0x2c5604: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x2c5604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x2c5608: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C5608u;
    {
        const bool branch_taken_0x2c5608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5608) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5610u;
    // 0x2c5610: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x2c5610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x2c5614: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C5614u;
    {
        const bool branch_taken_0x2c5614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5614) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C561Cu;
    // 0x2c561c: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x2c561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x2c5620: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C5620u;
    {
        const bool branch_taken_0x2c5620 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5620) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5628u;
    // 0x2c5628: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x2c5628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x2c562c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C562Cu;
    {
        const bool branch_taken_0x2c562c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c562c) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5634u;
    // 0x2c5634: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x2c5634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2c5638: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C5638u;
    {
        const bool branch_taken_0x2c5638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5638) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5640u;
    // 0x2c5640: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c5640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c5644: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C5644u;
    {
        const bool branch_taken_0x2c5644 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5644) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C564Cu;
    // 0x2c564c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c5650: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C5650u;
    {
        const bool branch_taken_0x2c5650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5650) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5658u;
    // 0x2c5658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c565c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C565Cu;
    {
        const bool branch_taken_0x2c565c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c565c) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C5664u;
    // 0x2c5664: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5664u;
    {
        const bool branch_taken_0x2c5664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5664) {
            ctx->pc = 0x2C5674u;
            goto label_2c5674;
        }
    }
    ctx->pc = 0x2C566Cu;
    // 0x2c566c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C566Cu;
    {
        const bool branch_taken_0x2c566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C566Cu;
        // 0x2c5670: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c566c) {
            ctx->pc = 0x2C5684u;
            goto label_2c5684;
        }
    }
    ctx->pc = 0x2C5674u;
label_2c5674:
    // 0x2c5674: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C5674u;
    {
        const bool branch_taken_0x2c5674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5674u;
        // 0x2c5678: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5674) {
            ctx->pc = 0x2C5680u;
            goto label_2c5680;
        }
    }
    ctx->pc = 0x2C567Cu;
label_2c567c:
    // 0x2c567c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c567cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c5680:
    // 0x2c5680: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2c5680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2c5684:
    // 0x2c5684: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2C5684u;
    {
        const bool branch_taken_0x2c5684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5684) {
            ctx->pc = 0x2C57B0u;
            goto label_2c57b0;
        }
    }
    ctx->pc = 0x2C568Cu;
    // 0x2c568c: 0xc06152c  jal         func_1854B0
    ctx->pc = 0x2C568Cu;
    SET_GPR_U32(ctx, 31, 0x2C5694u);
    ctx->pc = 0x1854B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854B0u, 0x2C568Cu, 0x2C5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5694u;
label_2c5694:
    // 0x2c5694: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2C5694u;
    {
        const bool branch_taken_0x2c5694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5694u;
        // 0x2c5698: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5694) {
            ctx->pc = 0x2C57B4u;
            goto label_2c57b4;
        }
    }
    ctx->pc = 0x2C569Cu;
label_2c569c:
    // 0x2c569c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C569Cu;
    {
        const bool branch_taken_0x2c569c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C569Cu;
        // 0x2c56a0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c569c) {
            ctx->pc = 0x2C56ACu;
            goto label_2c56ac;
        }
    }
    ctx->pc = 0x2C56A4u;
label_2c56a4:
    // 0x2c56a4: 0xc0602b4  jal         func_180AD0
    ctx->pc = 0x2C56A4u;
    SET_GPR_U32(ctx, 31, 0x2C56ACu);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x2C56A4u, 0x2C56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56ACu;
label_2c56ac:
    // 0x2c56ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c56acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c56b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c56b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c56b4: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2c56b4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2c56b8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C56B8u;
    {
        const bool branch_taken_0x2c56b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c56b8) {
            ctx->pc = 0x2C56C4u;
            goto label_2c56c4;
        }
    }
    ctx->pc = 0x2C56C0u;
    // 0x2c56c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c56c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c56c4:
    // 0x2c56c4: 0xc0602ac  jal         func_180AB0
    ctx->pc = 0x2C56C4u;
    SET_GPR_U32(ctx, 31, 0x2C56CCu);
    ctx->pc = 0x2C56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56C4u;
    // 0x2c56c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AB0u, 0x2C56C4u, 0x2C56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56CCu;
label_2c56cc:
    // 0x2c56cc: 0xc05fe14  jal         func_17F850
    ctx->pc = 0x2C56CCu;
    SET_GPR_U32(ctx, 31, 0x2C56D4u);
    ctx->pc = 0x2C56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C56CCu;
    // 0x2c56d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F850u, 0x2C56CCu, 0x2C56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C56D4u;
label_2c56d4:
    // 0x2c56d4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2C56D4u;
    {
        const bool branch_taken_0x2c56d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C56D4u;
        // 0x2c56d8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c56d4) {
            ctx->pc = 0x2C5828u;
            goto label_2c5828;
        }
    }
    ctx->pc = 0x2C56DCu;
label_2c56dc:
    // 0x2c56dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c56dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c56e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c56e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c56e4: 0xa0405250  sb          $zero, 0x5250($v0)
    ctx->pc = 0x2c56e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5250u, _value); } while (0);
    // 0x2c56e8: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2c56e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2c56ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c56ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c56f0: 0x8c6a4730  lw          $t2, 0x4730($v1)
    ctx->pc = 0x2c56f0u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x394730u));
    // 0x2c56f4: 0xa0405253  sb          $zero, 0x5253($v0)
    ctx->pc = 0x2c56f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5253u, _value); } while (0);
    // 0x2c56f8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c56f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c56fc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c56fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5700: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5704: 0xa0495252  sb          $t1, 0x5252($v0)
    ctx->pc = 0x2c5704u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C5252u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5252u, _value); } while (0);
    // 0x2c5708: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c5708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c570c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c570cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5710: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c5710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c5714: 0xa0405254  sb          $zero, 0x5254($v0)
    ctx->pc = 0x2c5714u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5254u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5254u, _value); } while (0);
    // 0x2c5718: 0x24e7525c  addiu       $a3, $a3, 0x525C
    ctx->pc = 0x2c5718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21084));
    // 0x2c571c: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x2c571cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c5720: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c5720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5724: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5728: 0x24c65268  addiu       $a2, $a2, 0x5268
    ctx->pc = 0x2c5728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21096));
    // 0x2c572c: 0x24a55274  addiu       $a1, $a1, 0x5274
    ctx->pc = 0x2c572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21108));
    // 0x2c5730: 0xa0885255  sb          $t0, 0x5255($a0)
    ctx->pc = 0x2c5730u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C5255u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5255u, _value); } while (0);
    // 0x2c5734: 0xac605258  sw          $zero, 0x5258($v1)
    ctx->pc = 0x2c5734u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5258u, _value); } while (0);
    // 0x2c5738: 0xa0405251  sb          $zero, 0x5251($v0)
    ctx->pc = 0x2c5738u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5251u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5251u, _value); } while (0);
    // 0x2c573c: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x2c573cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Cu, _value); } while (0);
    // 0x2c5740: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x2c5740u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Fu, _value); } while (0);
    // 0x2c5744: 0xa0e90002  sb          $t1, 0x2($a3)
    ctx->pc = 0x2c5744u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C525Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Eu, _value); } while (0);
    // 0x2c5748: 0xa0e00004  sb          $zero, 0x4($a3)
    ctx->pc = 0x2c5748u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5260u, _value); } while (0);
    // 0x2c574c: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x2c574cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c5750: 0xa0e20005  sb          $v0, 0x5($a3)
    ctx->pc = 0x2c5750u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C5261u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5261u, _value); } while (0);
    // 0x2c5754: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x2c5754u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5264u, _value); } while (0);
    // 0x2c5758: 0xa0e00001  sb          $zero, 0x1($a3)
    ctx->pc = 0x2c5758u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C525Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C525Du, _value); } while (0);
    // 0x2c575c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x2c575cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5268u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5268u, _value); } while (0);
    // 0x2c5760: 0xa0c00003  sb          $zero, 0x3($a2)
    ctx->pc = 0x2c5760u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C526Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Bu, _value); } while (0);
    // 0x2c5764: 0xa0c90002  sb          $t1, 0x2($a2)
    ctx->pc = 0x2c5764u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C526Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Au, _value); } while (0);
    // 0x2c5768: 0xa0c00004  sb          $zero, 0x4($a2)
    ctx->pc = 0x2c5768u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C526Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Cu, _value); } while (0);
    // 0x2c576c: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x2c576cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c5770: 0xa0c20005  sb          $v0, 0x5($a2)
    ctx->pc = 0x2c5770u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C526Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C526Du, _value); } while (0);
    // 0x2c5774: 0xa0a90002  sb          $t1, 0x2($a1)
    ctx->pc = 0x2c5774u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C5276u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5276u, _value); } while (0);
    // 0x2c5778: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x2c5778u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5270u, _value); } while (0);
    // 0x2c577c: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x2c577cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5269u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5269u, _value); } while (0);
    // 0x2c5780: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x2c5780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5274u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5274u, _value); } while (0);
    // 0x2c5784: 0xa0a00003  sb          $zero, 0x3($a1)
    ctx->pc = 0x2c5784u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5277u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5277u, _value); } while (0);
    // 0x2c5788: 0xa0a00004  sb          $zero, 0x4($a1)
    ctx->pc = 0x2c5788u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5278u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5278u, _value); } while (0);
    // 0x2c578c: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x2c578cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c5790: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x2c5790u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C5279u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5279u, _value); } while (0);
    // 0x2c5794: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x2c5794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C527Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C527Cu, _value); } while (0);
    // 0x2c5798: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x2C5798u;
    {
        const bool branch_taken_0x2c5798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5798u;
        // 0x2c579c: 0xa0a00001  sb          $zero, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5798) {
            ctx->pc = 0x2C53F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c53f8;
        }
    }
    ctx->pc = 0x2C57A0u;
label_2c57a0:
    // 0x2c57a0: 0xc061d10  jal         func_187440
    ctx->pc = 0x2C57A0u;
    SET_GPR_U32(ctx, 31, 0x2C57A8u);
    ctx->pc = 0x187440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187440u, 0x2C57A0u, 0x2C57A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C57A8u;
label_2c57a8:
    // 0x2c57a8: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x2C57A8u;
    {
        const bool branch_taken_0x2c57a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57A8u;
        // 0x2c57ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c57a8) {
            ctx->pc = 0x2C5578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5578;
        }
    }
    ctx->pc = 0x2C57B0u;
label_2c57b0:
    // 0x2c57b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c57b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c57b4:
    // 0x2c57b4: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x2C57B4u;
    SET_GPR_U32(ctx, 31, 0x2C57BCu);
    ctx->pc = 0x2C57B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C57B4u;
    // 0x2c57b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x2C57B4u, 0x2C57BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C57BCu;
label_2c57bc:
    // 0x2c57bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c57bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c57c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c57c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c57c4: 0x1062ffb7  beq         $v1, $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x2C57C4u;
    {
        const bool branch_taken_0x2c57c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c57c4) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C57CCu;
    // 0x2c57cc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2c57ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c57d0: 0x1062ffb4  beq         $v1, $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x2C57D0u;
    {
        const bool branch_taken_0x2c57d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c57d0) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C57D8u;
    // 0x2c57d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c57dc: 0x1062ffb1  beq         $v1, $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x2C57DCu;
    {
        const bool branch_taken_0x2c57dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c57dc) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C57E4u;
    // 0x2c57e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2c57e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c57e8: 0x1062ffae  beq         $v1, $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x2C57E8u;
    {
        const bool branch_taken_0x2c57e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c57e8) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C57F0u;
    // 0x2c57f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2c57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c57f4: 0x1062ffab  beq         $v1, $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2C57F4u;
    {
        const bool branch_taken_0x2c57f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c57f4) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C57FCu;
    // 0x2c57fc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2c57fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2c5800: 0x1062ffa8  beq         $v1, $v0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x2C5800u;
    {
        const bool branch_taken_0x2c5800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5800) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C5808u;
    // 0x2c5808: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2c5808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2c580c: 0x1062ffa5  beq         $v1, $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x2C580Cu;
    {
        const bool branch_taken_0x2c580c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c580c) {
            ctx->pc = 0x2C56A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56a4;
        }
    }
    ctx->pc = 0x2C5814u;
    // 0x2c5814: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c5814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c5818: 0x5062ffa0  beql        $v1, $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x2C5818u;
    {
        const bool branch_taken_0x2c5818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5818) {
            ctx->pc = 0x2C581Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5818u;
            // 0x2c581c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C569Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c569c;
        }
    }
    ctx->pc = 0x2C5820u;
    // 0x2c5820: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x2C5820u;
    {
        const bool branch_taken_0x2c5820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5820) {
            ctx->pc = 0x2C56ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c56ac;
        }
    }
    ctx->pc = 0x2C5828u;
label_2c5828:
    // 0x2c5828: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c5828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c582c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c582cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c5830: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c5830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c5834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c5834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c5838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c583c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C583Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C583Cu;
        // 0x2c5840: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C583Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5844u;
    // 0x2c5844: 0x0  nop
    ctx->pc = 0x2c5844u;
    // NOP
    // 0x2c5848: 0x0  nop
    ctx->pc = 0x2c5848u;
    // NOP
    // 0x2c584c: 0x0  nop
    ctx->pc = 0x2c584cu;
    // NOP
    ctx->pc = 0x2c5850u;
}
