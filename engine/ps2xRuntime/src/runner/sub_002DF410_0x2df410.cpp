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

// Function: sub_002DF410
// Address: 0x2df410 - 0x2df650
void sub_002DF410_0x2df410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF410_0x2df410");
#endif

    switch (ctx->pc) {
        case 0x2df438u: goto label_2df438;
        case 0x2df454u: goto label_2df454;
        case 0x2df45cu: goto label_2df45c;
        case 0x2df468u: goto label_2df468;
        case 0x2df474u: goto label_2df474;
        case 0x2df47cu: goto label_2df47c;
        case 0x2df48cu: goto label_2df48c;
        case 0x2df4a4u: goto label_2df4a4;
        case 0x2df4b4u: goto label_2df4b4;
        case 0x2df4c0u: goto label_2df4c0;
        case 0x2df4d4u: goto label_2df4d4;
        case 0x2df4e8u: goto label_2df4e8;
        case 0x2df4fcu: goto label_2df4fc;
        case 0x2df504u: goto label_2df504;
        case 0x2df51cu: goto label_2df51c;
        case 0x2df528u: goto label_2df528;
        case 0x2df534u: goto label_2df534;
        case 0x2df540u: goto label_2df540;
        case 0x2df548u: goto label_2df548;
        case 0x2df558u: goto label_2df558;
        case 0x2df580u: goto label_2df580;
        case 0x2df5b8u: goto label_2df5b8;
        case 0x2df5c4u: goto label_2df5c4;
        case 0x2df5d0u: goto label_2df5d0;
        case 0x2df5dcu: goto label_2df5dc;
        case 0x2df60cu: goto label_2df60c;
        case 0x2df618u: goto label_2df618;
        case 0x2df628u: goto label_2df628;
        case 0x2df630u: goto label_2df630;
        default: break;
    }

    ctx->pc = 0x2df410u;

    // 0x2df410: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2df410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2df414: 0x24050a08  addiu       $a1, $zero, 0xA08
    ctx->pc = 0x2df414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2568));
    // 0x2df418: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2df418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2df41c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2df41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2df420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2df424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2df424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2df428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2df428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df42c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2df42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2df430: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2DF430u;
    SET_GPR_U32(ctx, 31, 0x2DF438u);
    ctx->pc = 0x2DF434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF430u;
    // 0x2df434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2DF430u, 0x2DF438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF438u;
label_2df438:
    // 0x2df438: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2df438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2df43c: 0x1223007a  beq         $s1, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x2DF43Cu;
    {
        const bool branch_taken_0x2df43c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x2DF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF43Cu;
        // 0x2df440: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df43c) {
            ctx->pc = 0x2DF628u;
            goto label_2df628;
        }
    }
    ctx->pc = 0x2DF444u;
    // 0x2df444: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2df444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2df448: 0x12220077  beq         $s1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2DF448u;
    {
        const bool branch_taken_0x2df448 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2df448) {
            ctx->pc = 0x2DF628u;
            goto label_2df628;
        }
    }
    ctx->pc = 0x2DF450u;
    // 0x2df450: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x2df450u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
label_2df454:
    // 0x2df454: 0xc0b69d8  jal         func_2DA760
    ctx->pc = 0x2DF454u;
    SET_GPR_U32(ctx, 31, 0x2DF45Cu);
    ctx->pc = 0x2DF458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF454u;
    // 0x2df458: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA760u, 0x2DF454u, 0x2DF45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF45Cu;
label_2df45c:
    // 0x2df45c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2df45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2df460: 0xc0b6898  jal         func_2DA260
    ctx->pc = 0x2DF460u;
    SET_GPR_U32(ctx, 31, 0x2DF468u);
    ctx->pc = 0x2DF464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF460u;
    // 0x2df464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA260u, 0x2DF460u, 0x2DF468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF468u;
label_2df468:
    // 0x2df468: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2df468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df46c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2df46cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df470: 0x2611006c  addiu       $s1, $s0, 0x6C
    ctx->pc = 0x2df470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_2df474:
    // 0x2df474: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2DF474u;
    SET_GPR_U32(ctx, 31, 0x2DF47Cu);
    ctx->pc = 0x2DF478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF474u;
    // 0x2df478: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2DF474u, 0x2DF47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF47Cu;
label_2df47c:
    // 0x2df47c: 0xae4200a4  sw          $v0, 0xA4($s2)
    ctx->pc = 0x2df47cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 2));
    // 0x2df480: 0x8e4400a4  lw          $a0, 0xA4($s2)
    ctx->pc = 0x2df480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x2df484: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DF484u;
    SET_GPR_U32(ctx, 31, 0x2DF48Cu);
    ctx->pc = 0x2DF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF484u;
    // 0x2df488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DF484u, 0x2DF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF48Cu;
label_2df48c:
    // 0x2df48c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2df48cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2df490: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x2df490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2df494: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2DF494u;
    {
        const bool branch_taken_0x2df494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF494u;
        // 0x2df498: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df494) {
            ctx->pc = 0x2DF474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df474;
        }
    }
    ctx->pc = 0x2DF49Cu;
    // 0x2df49c: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2DF49Cu;
    SET_GPR_U32(ctx, 31, 0x2DF4A4u);
    ctx->pc = 0x2DF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF49Cu;
    // 0x2df4a0: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2DF49Cu, 0x2DF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4A4u;
label_2df4a4:
    // 0x2df4a4: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x2df4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
    // 0x2df4a8: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x2df4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x2df4ac: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2DF4ACu;
    SET_GPR_U32(ctx, 31, 0x2DF4B4u);
    ctx->pc = 0x2DF4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4ACu;
    // 0x2df4b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2DF4ACu, 0x2DF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4B4u;
label_2df4b4:
    // 0x2df4b4: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x2df4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x2df4b8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DF4B8u;
    SET_GPR_U32(ctx, 31, 0x2DF4C0u);
    ctx->pc = 0x2DF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4B8u;
    // 0x2df4bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DF4B8u, 0x2DF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4C0u;
label_2df4c0:
    // 0x2df4c0: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2df4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2df4c4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2df4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2df4c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2df4c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2df4cc: 0xc0b69b0  jal         func_2DA6C0
    ctx->pc = 0x2DF4CCu;
    SET_GPR_U32(ctx, 31, 0x2DF4D4u);
    ctx->pc = 0x2DF4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4CCu;
    // 0x2df4d0: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA6C0u, 0x2DF4CCu, 0x2DF4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4D4u;
label_2df4d4:
    // 0x2df4d4: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2df4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2df4d8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2df4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2df4dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2df4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2df4e0: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2DF4E0u;
    SET_GPR_U32(ctx, 31, 0x2DF4E8u);
    ctx->pc = 0x2DF4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4E0u;
    // 0x2df4e4: 0x8e0400a4  lw          $a0, 0xA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2DF4E0u, 0x2DF4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4E8u;
label_2df4e8:
    // 0x2df4e8: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2df4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2df4ec: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2df4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2df4f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2df4f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2df4f4: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2DF4F4u;
    SET_GPR_U32(ctx, 31, 0x2DF4FCu);
    ctx->pc = 0x2DF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4F4u;
    // 0x2df4f8: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2DF4F4u, 0x2DF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4FCu;
label_2df4fc:
    // 0x2df4fc: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2DF4FCu;
    SET_GPR_U32(ctx, 31, 0x2DF504u);
    ctx->pc = 0x2DF500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4FCu;
    // 0x2df500: 0x8e0400ac  lw          $a0, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2DF4FCu, 0x2DF504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF504u;
label_2df504:
    // 0x2df504: 0xae020a00  sw          $v0, 0xA00($s0)
    ctx->pc = 0x2df504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2560), GPR_U32(ctx, 2));
    // 0x2df508: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2df508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2df50c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2df50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2df510: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2df510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2df514: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2DF514u;
    SET_GPR_U32(ctx, 31, 0x2DF51Cu);
    ctx->pc = 0x2DF518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF514u;
    // 0x2df518: 0x8e0400ac  lw          $a0, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2DF514u, 0x2DF51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF51Cu;
label_2df51c:
    // 0x2df51c: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x2df51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x2df520: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DF520u;
    SET_GPR_U32(ctx, 31, 0x2DF528u);
    ctx->pc = 0x2DF524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF520u;
    // 0x2df524: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DF520u, 0x2DF528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF528u;
label_2df528:
    // 0x2df528: 0x8e040a00  lw          $a0, 0xA00($s0)
    ctx->pc = 0x2df528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2560)));
    // 0x2df52c: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2DF52Cu;
    SET_GPR_U32(ctx, 31, 0x2DF534u);
    ctx->pc = 0x2DF530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF52Cu;
    // 0x2df530: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2DF52Cu, 0x2DF534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF534u;
label_2df534:
    // 0x2df534: 0x8e040a00  lw          $a0, 0xA00($s0)
    ctx->pc = 0x2df534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2560)));
    // 0x2df538: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DF538u;
    SET_GPR_U32(ctx, 31, 0x2DF540u);
    ctx->pc = 0x2DF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF538u;
    // 0x2df53c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DF538u, 0x2DF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF540u;
label_2df540:
    // 0x2df540: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2DF540u;
    SET_GPR_U32(ctx, 31, 0x2DF548u);
    ctx->pc = 0x2DF544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF540u;
    // 0x2df544: 0x8e040a00  lw          $a0, 0xA00($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2DF540u, 0x2DF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF548u;
label_2df548:
    // 0x2df548: 0xae020a04  sw          $v0, 0xA04($s0)
    ctx->pc = 0x2df548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2564), GPR_U32(ctx, 2));
    // 0x2df54c: 0x8e040a04  lw          $a0, 0xA04($s0)
    ctx->pc = 0x2df54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2564)));
    // 0x2df550: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DF550u;
    SET_GPR_U32(ctx, 31, 0x2DF558u);
    ctx->pc = 0x2DF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF550u;
    // 0x2df554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DF550u, 0x2DF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF558u;
label_2df558:
    // 0x2df558: 0x3c02c110  lui         $v0, 0xC110
    ctx->pc = 0x2df558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49424 << 16));
    // 0x2df55c: 0x3c03c210  lui         $v1, 0xC210
    ctx->pc = 0x2df55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49680 << 16));
    // 0x2df560: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2df560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x2df564: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x2df564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x2df568: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x2df568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x2df56c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x2df56cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x2df570: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x2df570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x2df574: 0x8e040a04  lw          $a0, 0xA04($s0)
    ctx->pc = 0x2df574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2564)));
    // 0x2df578: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DF578u;
    SET_GPR_U32(ctx, 31, 0x2DF580u);
    ctx->pc = 0x2DF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF578u;
    // 0x2df57c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DF578u, 0x2DF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF580u;
label_2df580:
    // 0x2df580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2df580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df584: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x2df584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x2df588: 0xa7a20050  sh          $v0, 0x50($sp)
    ctx->pc = 0x2df588u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x2df58c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2df58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2df590: 0xa7a20058  sh          $v0, 0x58($sp)
    ctx->pc = 0x2df590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x2df594: 0x24044e20  addiu       $a0, $zero, 0x4E20
    ctx->pc = 0x2df594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x2df598: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x2df598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x2df59c: 0xa7a50052  sh          $a1, 0x52($sp)
    ctx->pc = 0x2df59cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x2df5a0: 0xa7a50056  sh          $a1, 0x56($sp)
    ctx->pc = 0x2df5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 5));
    // 0x2df5a4: 0xa7a30054  sh          $v1, 0x54($sp)
    ctx->pc = 0x2df5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x2df5a8: 0xa7a3005c  sh          $v1, 0x5C($sp)
    ctx->pc = 0x2df5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x2df5ac: 0xa7a2005a  sh          $v0, 0x5A($sp)
    ctx->pc = 0x2df5acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 2));
    // 0x2df5b0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2DF5B0u;
    SET_GPR_U32(ctx, 31, 0x2DF5B8u);
    ctx->pc = 0x2DF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5B0u;
    // 0x2df5b4: 0xa7a2005e  sh          $v0, 0x5E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2DF5B0u, 0x2DF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5B8u;
label_2df5b8:
    // 0x2df5b8: 0x8e040a04  lw          $a0, 0xA04($s0)
    ctx->pc = 0x2df5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2564)));
    // 0x2df5bc: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2DF5BCu;
    SET_GPR_U32(ctx, 31, 0x2DF5C4u);
    ctx->pc = 0x2DF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5BCu;
    // 0x2df5c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2DF5BCu, 0x2DF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5C4u;
label_2df5c4:
    // 0x2df5c4: 0x8e040a04  lw          $a0, 0xA04($s0)
    ctx->pc = 0x2df5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2564)));
    // 0x2df5c8: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2DF5C8u;
    SET_GPR_U32(ctx, 31, 0x2DF5D0u);
    ctx->pc = 0x2DF5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5C8u;
    // 0x2df5cc: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2DF5C8u, 0x2DF5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5D0u;
label_2df5d0:
    // 0x2df5d0: 0x8e040a04  lw          $a0, 0xA04($s0)
    ctx->pc = 0x2df5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2564)));
    // 0x2df5d4: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x2DF5D4u;
    SET_GPR_U32(ctx, 31, 0x2DF5DCu);
    ctx->pc = 0x2DF5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5D4u;
    // 0x2df5d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x2DF5D4u, 0x2DF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5DCu;
label_2df5dc:
    // 0x2df5dc: 0xae0009fc  sw          $zero, 0x9FC($s0)
    ctx->pc = 0x2df5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2556), GPR_U32(ctx, 0));
    // 0x2df5e0: 0x3c02c331  lui         $v0, 0xC331
    ctx->pc = 0x2df5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49969 << 16));
    // 0x2df5e4: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x2df5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2df5e8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2df5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2df5ec: 0x3c02c338  lui         $v0, 0xC338
    ctx->pc = 0x2df5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49976 << 16));
    // 0x2df5f0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2df5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2df5f4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2df5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2df5f8: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x2df5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x2df5fc: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x2df5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x2df600: 0x3c0243ac  lui         $v0, 0x43AC
    ctx->pc = 0x2df600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17324 << 16));
    // 0x2df604: 0xc0b684c  jal         func_2DA130
    ctx->pc = 0x2DF604u;
    SET_GPR_U32(ctx, 31, 0x2DF60Cu);
    ctx->pc = 0x2DF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF604u;
    // 0x2df608: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA130u, 0x2DF604u, 0x2DF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF60Cu;
label_2df60c:
    // 0x2df60c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2df60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2df610: 0xc0b6878  jal         func_2DA1E0
    ctx->pc = 0x2DF610u;
    SET_GPR_U32(ctx, 31, 0x2DF618u);
    ctx->pc = 0x2DF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF610u;
    // 0x2df614: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA1E0u, 0x2DF610u, 0x2DF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF618u;
label_2df618:
    // 0x2df618: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df61c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2df61cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df620: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF620u;
    {
        const bool branch_taken_0x2df620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF620u;
        // 0x2df624: 0xa2030005  sb          $v1, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df620) {
            ctx->pc = 0x2DF630u;
            goto label_2df630;
        }
    }
    ctx->pc = 0x2DF628u;
label_2df628:
    // 0x2df628: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x2DF628u;
    {
        const bool branch_taken_0x2df628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF628u;
        // 0x2df62c: 0xa2110007  sb          $s1, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df628) {
            ctx->pc = 0x2DF454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df454;
        }
    }
    ctx->pc = 0x2DF630u;
label_2df630:
    // 0x2df630: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2df630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2df634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2df634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2df638: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2df63c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2df63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2df640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2df640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df644: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF644u;
        // 0x2df648: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF64Cu;
    // 0x2df64c: 0x0  nop
    ctx->pc = 0x2df64cu;
    // NOP
    ctx->pc = 0x2df650u;
}
