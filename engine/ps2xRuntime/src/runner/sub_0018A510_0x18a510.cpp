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

// Function: sub_0018A510
// Address: 0x18a510 - 0x18a670
void sub_0018A510_0x18a510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A510_0x18a510");
#endif

    switch (ctx->pc) {
        case 0x18a530u: goto label_18a530;
        case 0x18a560u: goto label_18a560;
        case 0x18a570u: goto label_18a570;
        case 0x18a588u: goto label_18a588;
        case 0x18a598u: goto label_18a598;
        case 0x18a5bcu: goto label_18a5bc;
        case 0x18a5c8u: goto label_18a5c8;
        case 0x18a5f4u: goto label_18a5f4;
        case 0x18a628u: goto label_18a628;
        case 0x18a630u: goto label_18a630;
        case 0x18a640u: goto label_18a640;
        case 0x18a650u: goto label_18a650;
        default: break;
    }

    ctx->pc = 0x18a510u;

    // 0x18a510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18a514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18a518: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18a51c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18a51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18a520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18a520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a528: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18a528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a52c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_18a530:
    // 0x18a530: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x18a530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18a534: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x18A534u;
    {
        const bool branch_taken_0x18a534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a534) {
            ctx->pc = 0x18A610u;
            goto label_18a610;
        }
    }
    ctx->pc = 0x18A53Cu;
    // 0x18a53c: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x18a53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x18a540: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x18A540u;
    {
        const bool branch_taken_0x18a540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a540) {
            ctx->pc = 0x18A610u;
            goto label_18a610;
        }
    }
    ctx->pc = 0x18A548u;
    // 0x18a548: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x18a548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x18a54c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18a54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x18a550: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x18A550u;
    {
        const bool branch_taken_0x18a550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a550) {
            ctx->pc = 0x18A554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A550u;
            // 0x18a554: 0x24040320  addiu       $a0, $zero, 0x320 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A628u;
            goto label_18a628;
        }
    }
    ctx->pc = 0x18A558u;
    // 0x18a558: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18A558u;
    SET_GPR_U32(ctx, 31, 0x18A560u);
    ctx->pc = 0x18A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A558u;
    // 0x18a55c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18A558u, 0x18A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A560u;
label_18a560:
    // 0x18a560: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x18A560u;
    {
        const bool branch_taken_0x18a560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a560) {
            ctx->pc = 0x18A610u;
            goto label_18a610;
        }
    }
    ctx->pc = 0x18A568u;
    // 0x18a568: 0x24020294  addiu       $v0, $zero, 0x294
    ctx->pc = 0x18a568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x18a56c: 0xa6620020  sh          $v0, 0x20($s3)
    ctx->pc = 0x18a56cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 2));
label_18a570:
    // 0x18a570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a574: 0xa2620003  sb          $v0, 0x3($s3)
    ctx->pc = 0x18a574u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x18a578: 0x26710030  addiu       $s1, $s3, 0x30
    ctx->pc = 0x18a578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x18a57c: 0xa6600022  sh          $zero, 0x22($s3)
    ctx->pc = 0x18a57cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a580: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18a580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a584: 0x0  nop
    ctx->pc = 0x18a584u;
    // NOP
label_18a588:
    // 0x18a588: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18a588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18a58c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a58cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a590: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18A590u;
    SET_GPR_U32(ctx, 31, 0x18A598u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18A590u, 0x18A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A598u;
label_18a598:
    // 0x18a598: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18a598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18a59c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18a59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a5a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18a5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18a5a4: 0x0  nop
    ctx->pc = 0x18a5a4u;
    // NOP
    // 0x18a5a8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a5a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a5ac: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x18a5acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x18a5b0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x18a5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x18a5b4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18A5B4u;
    SET_GPR_U32(ctx, 31, 0x18A5BCu);
    ctx->pc = 0x18A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5B4u;
    // 0x18a5b8: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18A5B4u, 0x18A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5BCu;
label_18a5bc:
    // 0x18a5bc: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18A5BCu;
    {
        const bool branch_taken_0x18a5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a5bc) {
            ctx->pc = 0x18A640u;
            goto label_18a640;
        }
    }
    ctx->pc = 0x18A5C4u;
    // 0x18a5c4: 0x0  nop
    ctx->pc = 0x18a5c4u;
    // NOP
label_18a5c8:
    // 0x18a5c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18a5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18a5cc: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x18a5ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18a5d0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x18A5D0u;
    {
        const bool branch_taken_0x18a5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A5D0u;
        // 0x18a5d4: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a5d0) {
            ctx->pc = 0x18A588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a588;
        }
    }
    ctx->pc = 0x18A5D8u;
    // 0x18a5d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18a5dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a5e0: 0xae630440  sw          $v1, 0x440($s3)
    ctx->pc = 0x18a5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1088), GPR_U32(ctx, 3));
    // 0x18a5e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18a5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a5e8: 0xa6600444  sh          $zero, 0x444($s3)
    ctx->pc = 0x18a5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 1092), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a5ec: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18A5ECu;
    SET_GPR_U32(ctx, 31, 0x18A5F4u);
    ctx->pc = 0x18A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5ECu;
    // 0x18a5f0: 0xa2620446  sb          $v0, 0x446($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1094), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18A5ECu, 0x18A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5F4u;
label_18a5f4:
    // 0x18a5f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A5F4u;
    {
        const bool branch_taken_0x18a5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a5f4) {
            ctx->pc = 0x18A608u;
            goto label_18a608;
        }
    }
    ctx->pc = 0x18A5FCu;
    // 0x18a5fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18A5FCu;
    {
        const bool branch_taken_0x18a5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A5FCu;
        // 0x18a600: 0xa2600447  sb          $zero, 0x447($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1095), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a5fc) {
            ctx->pc = 0x18A610u;
            goto label_18a610;
        }
    }
    ctx->pc = 0x18A604u;
    // 0x18a604: 0x0  nop
    ctx->pc = 0x18a604u;
    // NOP
label_18a608:
    // 0x18a608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a60c: 0xa2630447  sb          $v1, 0x447($s3)
    ctx->pc = 0x18a60cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1095), (uint8_t)GPR_U32(ctx, 3));
label_18a610:
    // 0x18a610: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18a610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18a614: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x18a614u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18a618: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x18A618u;
    {
        const bool branch_taken_0x18a618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A618u;
        // 0x18a61c: 0x26730448  addiu       $s3, $s3, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a618) {
            ctx->pc = 0x18A530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a530;
        }
    }
    ctx->pc = 0x18A620u;
    // 0x18a620: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18A620u;
    {
        const bool branch_taken_0x18a620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a620) {
            ctx->pc = 0x18A650u;
            goto label_18a650;
        }
    }
    ctx->pc = 0x18A628u;
label_18a628:
    // 0x18a628: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18A628u;
    SET_GPR_U32(ctx, 31, 0x18A630u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18A628u, 0x18A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A630u;
label_18a630:
    // 0x18a630: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18a630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18a634: 0x24420960  addiu       $v0, $v0, 0x960
    ctx->pc = 0x18a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2400));
    // 0x18a638: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x18A638u;
    {
        const bool branch_taken_0x18a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A638u;
        // 0x18a63c: 0xa6620020  sh          $v0, 0x20($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a638) {
            ctx->pc = 0x18A570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a570;
        }
    }
    ctx->pc = 0x18A640u;
label_18a640:
    // 0x18a640: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x18a640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18a644: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x18a644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x18a648: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x18A648u;
    {
        const bool branch_taken_0x18a648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A648u;
        // 0x18a64c: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a648) {
            ctx->pc = 0x18A5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a5c8;
        }
    }
    ctx->pc = 0x18A650u;
label_18a650:
    // 0x18a650: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18a650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18a654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a658: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18a658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a65c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a660: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a664: 0x3e00008  jr          $ra
    ctx->pc = 0x18A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A664u;
        // 0x18a668: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A66Cu;
    // 0x18a66c: 0x0  nop
    ctx->pc = 0x18a66cu;
    // NOP
    ctx->pc = 0x18a670u;
}
