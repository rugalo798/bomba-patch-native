#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CC448
// Address: 0x8cc448 - 0x8cc778
void title_sub_008CC448_0x8cc448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CC448_0x8cc448");
#endif

    switch (ctx->pc) {
        case 0x8cc48cu: goto label_8cc48c;
        case 0x8cc498u: goto label_8cc498;
        case 0x8cc4b0u: goto label_8cc4b0;
        case 0x8cc4ccu: goto label_8cc4cc;
        case 0x8cc518u: goto label_8cc518;
        case 0x8cc53cu: goto label_8cc53c;
        case 0x8cc5a0u: goto label_8cc5a0;
        case 0x8cc5a8u: goto label_8cc5a8;
        case 0x8cc5b0u: goto label_8cc5b0;
        case 0x8cc5b8u: goto label_8cc5b8;
        case 0x8cc5e0u: goto label_8cc5e0;
        case 0x8cc600u: goto label_8cc600;
        case 0x8cc614u: goto label_8cc614;
        case 0x8cc634u: goto label_8cc634;
        case 0x8cc63cu: goto label_8cc63c;
        case 0x8cc668u: goto label_8cc668;
        case 0x8cc670u: goto label_8cc670;
        case 0x8cc6a0u: goto label_8cc6a0;
        case 0x8cc6b4u: goto label_8cc6b4;
        case 0x8cc6ccu: goto label_8cc6cc;
        case 0x8cc6f8u: goto label_8cc6f8;
        case 0x8cc70cu: goto label_8cc70c;
        case 0x8cc724u: goto label_8cc724;
        case 0x8cc74cu: goto label_8cc74c;
        default: break;
    }

    ctx->pc = 0x8cc448u;

    // 0x8cc448: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x8cc448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x8cc44c: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x8cc44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x8cc450: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x8cc450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x8cc454: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x8cc454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x8cc458: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x8cc458u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc45c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cc45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc460: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x8cc460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x8cc464: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x8cc464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x8cc468: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x8cc468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x8cc46c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x8cc46cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc470: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x8cc470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x8cc474: 0xffb500b0  sd          $s5, 0xB0($sp)
    ctx->pc = 0x8cc474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 21));
    // 0x8cc478: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x8cc478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x8cc47c: 0xffb30090  sd          $s3, 0x90($sp)
    ctx->pc = 0x8cc47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 19));
    // 0x8cc480: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x8cc480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x8cc484: 0xc233ab2  jal         func_8CEAC8
    ctx->pc = 0x8CC484u;
    SET_GPR_U32(ctx, 31, 0x8CC48Cu);
    ctx->pc = 0x8CC488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC484u;
    // 0x8cc488: 0xffb10070  sd          $s1, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEAC8u, 0x8CC484u, 0x8CC48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC48Cu;
label_8cc48c:
    // 0x8cc48c: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x8CC48Cu;
    {
        const bool branch_taken_0x8cc48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC48Cu;
        // 0x8cc490: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc48c) {
            ctx->pc = 0x8CC750u;
            goto label_8cc750;
        }
    }
    ctx->pc = 0x8CC494u;
    // 0x8cc494: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x8cc494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_8cc498:
    // 0x8cc498: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x8cc498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cc49c: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x8cc49cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x8cc4a0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CC4A0u;
    {
        const bool branch_taken_0x8cc4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc4a0) {
            ctx->pc = 0x8CC4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC4A0u;
            // 0x8cc4a4: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC4B0u;
            goto label_8cc4b0;
        }
    }
    ctx->pc = 0x8CC4A8u;
    // 0x8cc4a8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x8CC4A8u;
    {
        const bool branch_taken_0x8cc4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4A8u;
        // 0x8cc4ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4a8) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC4B0u;
label_8cc4b0:
    // 0x8cc4b0: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cc4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cc4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc4b8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x8cc4b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc4bc: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x8cc4bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cc4c0: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x8cc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x8cc4c4: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC4C4u;
    SET_GPR_U32(ctx, 31, 0x8CC4CCu);
    ctx->pc = 0x8CC4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC4C4u;
    // 0x8cc4c8: 0xac4006dc  sw          $zero, 0x6DC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC4C4u, 0x8CC4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC4CCu;
label_8cc4cc:
    // 0x8cc4cc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc4d0: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8cc4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8cc4d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u));
    // 0x8cc4d8: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x8CC4D8u;
    {
        const bool branch_taken_0x8cc4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4D8u;
        // 0x8cc4dc: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4d8) {
            ctx->pc = 0x8CC564u;
            goto label_8cc564;
        }
    }
    ctx->pc = 0x8CC4E0u;
    // 0x8cc4e0: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cc4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cc4e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc4e8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8cc4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8cc4ec: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x8CC4ECu;
    {
        const bool branch_taken_0x8cc4ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4ECu;
        // 0x8cc4f0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4ec) {
            ctx->pc = 0x8CC568u;
            goto label_8cc568;
        }
    }
    ctx->pc = 0x8CC4F4u;
    // 0x8cc4f4: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x8cc4f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc4f8: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x8cc4f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc4fc: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x8cc4fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc500: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x8cc500u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc504: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x8cc504u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x8cc508: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x8cc508u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x8cc50c: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x8cc50cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x8cc510: 0x36312010  ori         $s1, $s1, 0x2010
    ctx->pc = 0x8cc510u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8208);
    // 0x8cc514: 0x0  nop
    ctx->pc = 0x8cc514u;
    // NOP
label_8cc518:
    // 0x8cc518: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x8cc518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8cc51c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC51Cu;
    {
        const bool branch_taken_0x8cc51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc51c) {
            ctx->pc = 0x8CC520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC51Cu;
            // 0x8cc520: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC540u;
            goto label_8cc540;
        }
    }
    ctx->pc = 0x8CC524u;
    // 0x8cc524: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cc524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cc528: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8cc528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8cc52c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC52Cu;
    {
        const bool branch_taken_0x8cc52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc52c) {
            ctx->pc = 0x8CC530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC52Cu;
            // 0x8cc530: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC540u;
            goto label_8cc540;
        }
    }
    ctx->pc = 0x8CC534u;
    // 0x8cc534: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CC534u;
    SET_GPR_U32(ctx, 31, 0x8CC53Cu);
    ctx->pc = 0x8CC538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC534u;
    // 0x8cc538: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CC534u, 0x8CC53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC53Cu;
label_8cc53c:
    // 0x8cc53c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cc53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8cc540:
    // 0x8cc540: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CC540u;
    {
        const bool branch_taken_0x8cc540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc540) {
            ctx->pc = 0x8CC5A8u;
            goto label_8cc5a8;
        }
    }
    ctx->pc = 0x8CC548u;
    // 0x8cc548: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8cc548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cc54c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC54Cu;
    {
        const bool branch_taken_0x8cc54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC54Cu;
        // 0x8cc550: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc54c) {
            ctx->pc = 0x8CC568u;
            goto label_8cc568;
        }
    }
    ctx->pc = 0x8CC554u;
    // 0x8cc554: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8cc554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8cc558: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x8cc558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x8cc55c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8CC55Cu;
    {
        const bool branch_taken_0x8cc55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc55c) {
            ctx->pc = 0x8CC518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc518;
        }
    }
    ctx->pc = 0x8CC564u;
label_8cc564:
    // 0x8cc564: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8cc568:
    // 0x8cc568: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc56c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cc56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cc570: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cc570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cc574: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cc574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc578: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cc578u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cc57c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cc57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cc580: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc580u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc584: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CC584u;
    {
        const bool branch_taken_0x8cc584 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC584u;
        // 0x8cc588: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc584) {
            ctx->pc = 0x8CC5B8u;
            goto label_8cc5b8;
        }
    }
    ctx->pc = 0x8CC58Cu;
    // 0x8cc58c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x8cc58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cc590: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CC590u;
    {
        const bool branch_taken_0x8cc590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC590u;
        // 0x8cc594: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc590) {
            ctx->pc = 0x8CC5A0u;
            goto label_8cc5a0;
        }
    }
    ctx->pc = 0x8CC598u;
    // 0x8cc598: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC598u;
    {
        const bool branch_taken_0x8cc598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC598u;
        // 0x8cc59c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc598) {
            ctx->pc = 0x8CC5BCu;
            goto label_8cc5bc;
        }
    }
    ctx->pc = 0x8CC5A0u;
label_8cc5a0:
    // 0x8cc5a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC5A0u;
    {
        const bool branch_taken_0x8cc5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC5A0u;
        // 0x8cc5a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc5a0) {
            ctx->pc = 0x8CC5BCu;
            goto label_8cc5bc;
        }
    }
    ctx->pc = 0x8CC5A8u;
label_8cc5a8:
    // 0x8cc5a8: 0xc2354e6  jal         func_8D5398
    ctx->pc = 0x8CC5A8u;
    SET_GPR_U32(ctx, 31, 0x8CC5B0u);
    ctx->pc = 0x8D5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5398u, 0x8CC5A8u, 0x8CC5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC5B0u;
label_8cc5b0:
    // 0x8cc5b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC5B0u;
    {
        const bool branch_taken_0x8cc5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC5B0u;
        // 0x8cc5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc5b0) {
            ctx->pc = 0x8CC5E4u;
            goto label_8cc5e4;
        }
    }
    ctx->pc = 0x8CC5B8u;
label_8cc5b8:
    // 0x8cc5b8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cc5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cc5bc:
    // 0x8cc5bc: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x8cc5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x8cc5c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc5c4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cc5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cc5c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cc5cc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8cc5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8cc5d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CC5D0u;
    {
        const bool branch_taken_0x8cc5d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC5D0u;
        // 0x8cc5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc5d0) {
            ctx->pc = 0x8CC5E0u;
            goto label_8cc5e0;
        }
    }
    ctx->pc = 0x8CC5D8u;
    // 0x8cc5d8: 0xc23550e  jal         func_8D5438
    ctx->pc = 0x8CC5D8u;
    SET_GPR_U32(ctx, 31, 0x8CC5E0u);
    ctx->pc = 0x8CC5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC5D8u;
    // 0x8cc5dc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5438u, 0x8CC5D8u, 0x8CC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC5E0u;
label_8cc5e0:
    // 0x8cc5e0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x8cc5e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_8cc5e4:
    // 0x8cc5e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC5E4u;
    {
        const bool branch_taken_0x8cc5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5e4) {
            ctx->pc = 0x8CC5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC5E4u;
            // 0x8cc5e8: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC600u;
            goto label_8cc600;
        }
    }
    ctx->pc = 0x8CC5ECu;
    // 0x8cc5ec: 0x8e040878  lw          $a0, 0x878($s0)
    ctx->pc = 0x8cc5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cc5f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cc5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cc5f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cc5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc5f8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x8CC5F8u;
    {
        const bool branch_taken_0x8cc5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC5F8u;
        // 0x8cc5fc: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc5f8) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC600u;
label_8cc600:
    // 0x8cc600: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8CC600u;
    {
        const bool branch_taken_0x8cc600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC600u;
        // 0x8cc604: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc600) {
            ctx->pc = 0x8CC64Cu;
            goto label_8cc64c;
        }
    }
    ctx->pc = 0x8CC608u;
    // 0x8cc608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc60c: 0xc2335f8  jal         func_8CD7E0
    ctx->pc = 0x8CC60Cu;
    SET_GPR_U32(ctx, 31, 0x8CC614u);
    ctx->pc = 0x8CC610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC60Cu;
    // 0x8cc610: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CC60Cu, 0x8CC614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC614u;
label_8cc614:
    // 0x8cc614: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC614u;
    {
        const bool branch_taken_0x8cc614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc614) {
            ctx->pc = 0x8CC618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC614u;
            // 0x8cc618: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC62Cu;
            goto label_8cc62c;
        }
    }
    ctx->pc = 0x8CC61Cu;
    // 0x8cc61c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x8cc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x8cc620: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC620u;
    {
        const bool branch_taken_0x8cc620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc620) {
            ctx->pc = 0x8CC634u;
            goto label_8cc634;
        }
    }
    ctx->pc = 0x8CC628u;
    // 0x8cc628: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x8cc628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_8cc62c:
    // 0x8cc62c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x8CC62Cu;
    {
        const bool branch_taken_0x8cc62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC62Cu;
        // 0x8cc630: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc62c) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC634u;
label_8cc634:
    // 0x8cc634: 0xc2334a6  jal         func_8CD298
    ctx->pc = 0x8CC634u;
    SET_GPR_U32(ctx, 31, 0x8CC63Cu);
    ctx->pc = 0x8CC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC634u;
    // 0x8cc638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD298u, 0x8CC634u, 0x8CC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC63Cu;
label_8cc63c:
    // 0x8cc63c: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x8cc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x8cc640: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CC640u;
    {
        const bool branch_taken_0x8cc640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC640u;
        // 0x8cc644: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc640) {
            ctx->pc = 0x8CC6A8u;
            goto label_8cc6a8;
        }
    }
    ctx->pc = 0x8CC648u;
    // 0x8cc648: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x8cc648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_8cc64c:
    // 0x8cc64c: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x8cc64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x8cc650: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CC650u;
    {
        const bool branch_taken_0x8cc650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC650u;
        // 0x8cc654: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc650) {
            ctx->pc = 0x8CC670u;
            goto label_8cc670;
        }
    }
    ctx->pc = 0x8CC658u;
    // 0x8cc658: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cc658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cc65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc660: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CC660u;
    SET_GPR_U32(ctx, 31, 0x8CC668u);
    ctx->pc = 0x8CC664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC660u;
    // 0x8cc664: 0x24a562c0  addiu       $a1, $a1, 0x62C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CC660u, 0x8CC668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC668u;
label_8cc668:
    // 0x8cc668: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x8CC668u;
    {
        const bool branch_taken_0x8cc668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC668u;
        // 0x8cc66c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc668) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC670u;
label_8cc670:
    // 0x8cc670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cc670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc674: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8CC674u;
    {
        const bool branch_taken_0x8cc674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC674u;
        // 0x8cc678: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc674) {
            ctx->pc = 0x8CC6B4u;
            goto label_8cc6b4;
        }
    }
    ctx->pc = 0x8CC67Cu;
    // 0x8cc67c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x8cc67cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cc680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc684: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x8cc684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x8cc688: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x8cc688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x8cc68c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x8cc68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x8cc690: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x8cc690u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc694: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x8cc694u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc698: 0xc233350  jal         func_8CCD40
    ctx->pc = 0x8CC698u;
    SET_GPR_U32(ctx, 31, 0x8CC6A0u);
    ctx->pc = 0x8CC69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC698u;
    // 0x8cc69c: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CCD40u, 0x8CC698u, 0x8CC6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC6A0u;
label_8cc6a0:
    // 0x8cc6a0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8CC6A0u;
    {
        const bool branch_taken_0x8cc6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6A0u;
        // 0x8cc6a4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6a0) {
            ctx->pc = 0x8CC6D8u;
            goto label_8cc6d8;
        }
    }
    ctx->pc = 0x8CC6A8u;
label_8cc6a8:
    // 0x8cc6a8: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x8cc6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x8cc6ac: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x8CC6ACu;
    {
        const bool branch_taken_0x8cc6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6ACu;
        // 0x8cc6b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6ac) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC6B4u;
label_8cc6b4:
    // 0x8cc6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8cc6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6bc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x8cc6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x8cc6c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x8cc6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6c4: 0xc233652  jal         func_8CD948
    ctx->pc = 0x8CC6C4u;
    SET_GPR_U32(ctx, 31, 0x8CC6CCu);
    ctx->pc = 0x8CC6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC6C4u;
    // 0x8cc6c8: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD948u, 0x8CC6C4u, 0x8CC6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC6CCu;
label_8cc6cc:
    // 0x8cc6cc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CC6CCu;
    {
        const bool branch_taken_0x8cc6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6CCu;
        // 0x8cc6d0: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6cc) {
            ctx->pc = 0x8CC700u;
            goto label_8cc700;
        }
    }
    ctx->pc = 0x8CC6D4u;
    // 0x8cc6d4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x8cc6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_8cc6d8:
    // 0x8cc6d8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x8cc6d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6dc: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x8cc6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x8cc6e0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x8cc6e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6e4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x8cc6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x8cc6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc6ec: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x8cc6ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x8cc6f0: 0xc232e44  jal         func_8CB910
    ctx->pc = 0x8CC6F0u;
    SET_GPR_U32(ctx, 31, 0x8CC6F8u);
    ctx->pc = 0x8CC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC6F0u;
    // 0x8cc6f4: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB910u, 0x8CC6F0u, 0x8CC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC6F8u;
label_8cc6f8:
    // 0x8cc6f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC6F8u;
    {
        const bool branch_taken_0x8cc6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6F8u;
        // 0x8cc6fc: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6f8) {
            ctx->pc = 0x8CC70Cu;
            goto label_8cc70c;
        }
    }
    ctx->pc = 0x8CC700u;
label_8cc700:
    // 0x8cc700: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x8cc700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x8cc704: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8CC704u;
    {
        const bool branch_taken_0x8cc704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC704u;
        // 0x8cc708: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc704) {
            ctx->pc = 0x8CC74Cu;
            goto label_8cc74c;
        }
    }
    ctx->pc = 0x8CC70Cu;
label_8cc70c:
    // 0x8cc70c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CC70Cu;
    {
        const bool branch_taken_0x8cc70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc70c) {
            ctx->pc = 0x8CC710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC70Cu;
            // 0x8cc710: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC72Cu;
            goto label_8cc72c;
        }
    }
    ctx->pc = 0x8CC714u;
    // 0x8cc714: 0x8e050820  lw          $a1, 0x820($s0)
    ctx->pc = 0x8cc714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cc718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cc718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc71c: 0xc232ffa  jal         func_8CBFE8
    ctx->pc = 0x8CC71Cu;
    SET_GPR_U32(ctx, 31, 0x8CC724u);
    ctx->pc = 0x8CC720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC71Cu;
    // 0x8cc720: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBFE8u, 0x8CC71Cu, 0x8CC724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC724u;
label_8cc724:
    // 0x8cc724: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x8cc724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cc728: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cc728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_8cc72c:
    // 0x8cc72c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8cc72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8cc730: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x8cc730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x8cc734: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8cc734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x8cc738: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x8cc738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x8cc73c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cc73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cc740: 0xae020820  sw          $v0, 0x820($s0)
    ctx->pc = 0x8cc740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2080), GPR_U32(ctx, 2));
    // 0x8cc744: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x8CC744u;
    {
        const bool branch_taken_0x8cc744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC744u;
        // 0x8cc748: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc744) {
            ctx->pc = 0x8CC498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc498;
        }
    }
    ctx->pc = 0x8CC74Cu;
label_8cc74c:
    // 0x8cc74c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x8cc74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_8cc750:
    // 0x8cc750: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x8cc750u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8cc754: 0xdfb500b0  ld          $s5, 0xB0($sp)
    ctx->pc = 0x8cc754u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8cc758: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x8cc758u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cc75c: 0xdfb30090  ld          $s3, 0x90($sp)
    ctx->pc = 0x8cc75cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cc760: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x8cc760u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cc764: 0xdfb10070  ld          $s1, 0x70($sp)
    ctx->pc = 0x8cc764u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cc768: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x8cc768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cc76c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC76Cu;
        // 0x8cc770: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC774u;
    // 0x8cc774: 0x0  nop
    ctx->pc = 0x8cc774u;
    // NOP
    ctx->pc = 0x8cc778u;
}
