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

// Function: sub_001A44F0
// Address: 0x1a44f0 - 0x1a4740
void sub_001A44F0_0x1a44f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A44F0_0x1a44f0");
#endif

    switch (ctx->pc) {
        case 0x1a4538u: goto label_1a4538;
        case 0x1a4554u: goto label_1a4554;
        case 0x1a4578u: goto label_1a4578;
        case 0x1a4588u: goto label_1a4588;
        case 0x1a459cu: goto label_1a459c;
        case 0x1a45a4u: goto label_1a45a4;
        case 0x1a45acu: goto label_1a45ac;
        case 0x1a45c4u: goto label_1a45c4;
        case 0x1a45e0u: goto label_1a45e0;
        case 0x1a4620u: goto label_1a4620;
        case 0x1a4674u: goto label_1a4674;
        case 0x1a46a0u: goto label_1a46a0;
        case 0x1a46ccu: goto label_1a46cc;
        case 0x1a46d4u: goto label_1a46d4;
        case 0x1a46dcu: goto label_1a46dc;
        case 0x1a4700u: goto label_1a4700;
        case 0x1a4730u: goto label_1a4730;
        default: break;
    }

    ctx->pc = 0x1a44f0u;

    // 0x1a44f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a44f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a44f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a44f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a44f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a44f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a44fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a44fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4500: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4504: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a450c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a450cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4510: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1a4510u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4514: 0x8e540004  lw          $s4, 0x4($s2)
    ctx->pc = 0x1a4514u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a4518: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A4518u;
    {
        const bool branch_taken_0x1a4518 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4518u;
        // 0x1a451c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4518) {
            ctx->pc = 0x1A4578u;
            goto label_1a4578;
        }
    }
    ctx->pc = 0x1A4520u;
    // 0x1a4520: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a4520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a4524: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a4524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4528: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4528u;
    {
        const bool branch_taken_0x1a4528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4528u;
        // 0x1a452c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4528) {
            ctx->pc = 0x1A4570u;
            goto label_1a4570;
        }
    }
    ctx->pc = 0x1A4530u;
    // 0x1a4530: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a4530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4534: 0x26910004  addiu       $s1, $s4, 0x4
    ctx->pc = 0x1a4534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_1a4538:
    // 0x1a4538: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1a4538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a453c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a453cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a4540: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a4540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4544: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4544u;
    {
        const bool branch_taken_0x1a4544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4544) {
            ctx->pc = 0x1A4558u;
            goto label_1a4558;
        }
    }
    ctx->pc = 0x1A454Cu;
    // 0x1a454c: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A454Cu;
    SET_GPR_U32(ctx, 31, 0x1A4554u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A454Cu, 0x1A4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4554u;
label_1a4554:
    // 0x1a4554: 0x0  nop
    ctx->pc = 0x1a4554u;
    // NOP
label_1a4558:
    // 0x1a4558: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a4558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a455c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a455cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a4560: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1a4560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4564: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A4564u;
    {
        const bool branch_taken_0x1a4564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4564u;
        // 0x1a4568: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4564) {
            ctx->pc = 0x1A4538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4538;
        }
    }
    ctx->pc = 0x1A456Cu;
    // 0x1a456c: 0x0  nop
    ctx->pc = 0x1a456cu;
    // NOP
label_1a4570:
    // 0x1a4570: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4570u;
    SET_GPR_U32(ctx, 31, 0x1A4578u);
    ctx->pc = 0x1A4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4570u;
    // 0x1a4574: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4570u, 0x1A4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4578u;
label_1a4578:
    // 0x1a4578: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a457c: 0x904422b2  lbu         $a0, 0x22B2($v0)
    ctx->pc = 0x1a457cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3922B2u));
    // 0x1a4580: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A4580u;
    SET_GPR_U32(ctx, 31, 0x1A4588u);
    ctx->pc = 0x1A4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4580u;
    // 0x1a4584: 0x8e050048  lw          $a1, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A4580u, 0x1A4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4588u;
label_1a4588:
    // 0x1a4588: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1a4588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1a458c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a458cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4590: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x1a4590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1a4594: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A4594u;
    SET_GPR_U32(ctx, 31, 0x1A459Cu);
    ctx->pc = 0x1A4598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4594u;
    // 0x1a4598: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A4594u, 0x1A459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A459Cu;
label_1a459c:
    // 0x1a459c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A459Cu;
    SET_GPR_U32(ctx, 31, 0x1A45A4u);
    ctx->pc = 0x1A45A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A459Cu;
    // 0x1a45a0: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A459Cu, 0x1A45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45A4u;
label_1a45a4:
    // 0x1a45a4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A45A4u;
    SET_GPR_U32(ctx, 31, 0x1A45ACu);
    ctx->pc = 0x1A45A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A45A4u;
    // 0x1a45a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A45A4u, 0x1A45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45ACu;
label_1a45ac:
    // 0x1a45ac: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1a45acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a45b0: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1a45b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a45b4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A45B4u;
    {
        const bool branch_taken_0x1a45b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45B4u;
        // 0x1a45b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45b4) {
            ctx->pc = 0x1A45F8u;
            goto label_1a45f8;
        }
    }
    ctx->pc = 0x1A45BCu;
    // 0x1a45bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a45bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a45c0: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x1a45c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_1a45c4:
    // 0x1a45c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a45c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a45c8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1a45c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1a45cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a45ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a45d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A45D0u;
    {
        const bool branch_taken_0x1a45d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a45d0) {
            ctx->pc = 0x1A45E0u;
            goto label_1a45e0;
        }
    }
    ctx->pc = 0x1A45D8u;
    // 0x1a45d8: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A45D8u;
    SET_GPR_U32(ctx, 31, 0x1A45E0u);
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A45D8u, 0x1A45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45E0u;
label_1a45e0:
    // 0x1a45e0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1a45e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a45e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a45e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a45e8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1a45e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a45ec: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A45ECu;
    {
        const bool branch_taken_0x1a45ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45ECu;
        // 0x1a45f0: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45ec) {
            ctx->pc = 0x1A45C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a45c4;
        }
    }
    ctx->pc = 0x1A45F4u;
    // 0x1a45f4: 0x0  nop
    ctx->pc = 0x1a45f4u;
    // NOP
label_1a45f8:
    // 0x1a45f8: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x1a45f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x1a45fc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a45fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4600: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a4600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4604: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4608: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a460c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a460cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4618: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4618u;
        // 0x1a461c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4620u;
label_1a4620:
    // 0x1a4620: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a4624: 0x8c4335e8  lw          $v1, 0x35E8($v0)
    ctx->pc = 0x1a4624u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3935E8u));
    // 0x1a4628: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a462c: 0x8c4235a4  lw          $v0, 0x35A4($v0)
    ctx->pc = 0x1a462cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3935A4u));
    // 0x1a4630: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4630u;
        // 0x1a4634: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4638u;
    // 0x1a4638: 0x0  nop
    ctx->pc = 0x1a4638u;
    // NOP
    // 0x1a463c: 0x0  nop
    ctx->pc = 0x1a463cu;
    // NOP
    // 0x1a4640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a4640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a4644: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a4648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a464c: 0x90850033  lbu         $a1, 0x33($a0)
    ctx->pc = 0x1a464cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a4650: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4650u;
    {
        const bool branch_taken_0x1a4650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4650) {
            ctx->pc = 0x1A46A0u;
            goto label_1a46a0;
        }
    }
    ctx->pc = 0x1A4658u;
    // 0x1a4658: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4658u;
    {
        const bool branch_taken_0x1a4658 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4658) {
            ctx->pc = 0x1A46A0u;
            goto label_1a46a0;
        }
    }
    ctx->pc = 0x1A4660u;
    // 0x1a4660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4664: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4664u;
    {
        const bool branch_taken_0x1a4664 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4664) {
            ctx->pc = 0x1A4674u;
            goto label_1a4674;
        }
    }
    ctx->pc = 0x1A466Cu;
    // 0x1a466c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A466Cu;
    {
        const bool branch_taken_0x1a466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A466Cu;
        // 0x1a4670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a466c) {
            ctx->pc = 0x1A46CCu;
            goto label_1a46cc;
        }
    }
    ctx->pc = 0x1A4674u;
label_1a4674:
    // 0x1a4674: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a4678: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1a4678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1a467c: 0x244235a4  addiu       $v0, $v0, 0x35A4
    ctx->pc = 0x1a467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13732));
    // 0x1a4680: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a4680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4684: 0x90820031  lbu         $v0, 0x31($a0)
    ctx->pc = 0x1a4684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x1a4688: 0x94830040  lhu         $v1, 0x40($a0)
    ctx->pc = 0x1a4688u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1a468c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a468cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4690: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a4690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4694: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a4694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4698: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A4698u;
    {
        const bool branch_taken_0x1a4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4698u;
        // 0x1a469c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4698) {
            ctx->pc = 0x1A46CCu;
            goto label_1a46cc;
        }
    }
    ctx->pc = 0x1A46A0u;
label_1a46a0:
    // 0x1a46a0: 0x908201f5  lbu         $v0, 0x1F5($a0)
    ctx->pc = 0x1a46a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 501)));
    // 0x1a46a4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A46A4u;
    {
        const bool branch_taken_0x1a46a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a46a4) {
            ctx->pc = 0x1A4700u;
            goto label_1a4700;
        }
    }
    ctx->pc = 0x1A46ACu;
    // 0x1a46ac: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1a46acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1a46b0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A46B0u;
    {
        const bool branch_taken_0x1a46b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a46b0) {
            ctx->pc = 0x1A46DCu;
            goto label_1a46dc;
        }
    }
    ctx->pc = 0x1A46B8u;
    // 0x1a46b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a46bc: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A46BCu;
    {
        const bool branch_taken_0x1a46bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a46bc) {
            ctx->pc = 0x1A4700u;
            goto label_1a4700;
        }
    }
    ctx->pc = 0x1A46C4u;
    // 0x1a46c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A46C4u;
    {
        const bool branch_taken_0x1a46c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a46c4) {
            ctx->pc = 0x1A46DCu;
            goto label_1a46dc;
        }
    }
    ctx->pc = 0x1A46CCu;
label_1a46cc:
    // 0x1a46cc: 0xc06ade0  jal         func_1AB780
    ctx->pc = 0x1A46CCu;
    SET_GPR_U32(ctx, 31, 0x1A46D4u);
    ctx->pc = 0x1AB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB780u, 0x1A46CCu, 0x1A46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A46D4u;
label_1a46d4:
    // 0x1a46d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1A46D4u;
    {
        const bool branch_taken_0x1a46d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46D4u;
        // 0x1a46d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46d4) {
            ctx->pc = 0x1A4730u;
            goto label_1a4730;
        }
    }
    ctx->pc = 0x1A46DCu;
label_1a46dc:
    // 0x1a46dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a46dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a46e0: 0x94840034  lhu         $a0, 0x34($a0)
    ctx->pc = 0x1a46e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1a46e4: 0x8c4335e4  lw          $v1, 0x35E4($v0)
    ctx->pc = 0x1a46e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3935E4u));
    // 0x1a46e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a46e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a46ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a46ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a46f0: 0x8c4235d4  lw          $v0, 0x35D4($v0)
    ctx->pc = 0x1a46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3935D4u));
    // 0x1a46f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1a46f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a46f8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1A46F8u;
    {
        const bool branch_taken_0x1a46f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46F8u;
        // 0x1a46fc: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46f8) {
            ctx->pc = 0x1A46CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a46cc;
        }
    }
    ctx->pc = 0x1A4700u;
label_1a4700:
    // 0x1a4700: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a4700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a4704: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a4704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a4708: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1a4708u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a470c: 0x246335a4  addiu       $v1, $v1, 0x35A4
    ctx->pc = 0x1a470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13732));
    // 0x1a4710: 0x90820031  lbu         $v0, 0x31($a0)
    ctx->pc = 0x1a4710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x1a4714: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a4718: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1a4718u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1a471c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a471cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4720: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a4720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4724: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a4724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4728: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1A4728u;
    {
        const bool branch_taken_0x1a4728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4728u;
        // 0x1a472c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4728) {
            ctx->pc = 0x1A46CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a46cc;
        }
    }
    ctx->pc = 0x1A4730u;
label_1a4730:
    // 0x1a4730: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4730u;
        // 0x1a4734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4738u;
    // 0x1a4738: 0x0  nop
    ctx->pc = 0x1a4738u;
    // NOP
    // 0x1a473c: 0x0  nop
    ctx->pc = 0x1a473cu;
    // NOP
    ctx->pc = 0x1a4740u;
}
