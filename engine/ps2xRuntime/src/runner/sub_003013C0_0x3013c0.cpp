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

// Function: sub_003013C0
// Address: 0x3013c0 - 0x301500
void sub_003013C0_0x3013c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003013C0_0x3013c0");
#endif

    switch (ctx->pc) {
        case 0x3013f4u: goto label_3013f4;
        case 0x3013fcu: goto label_3013fc;
        case 0x301414u: goto label_301414;
        case 0x301420u: goto label_301420;
        case 0x30142cu: goto label_30142c;
        case 0x301444u: goto label_301444;
        case 0x301458u: goto label_301458;
        case 0x3014bcu: goto label_3014bc;
        case 0x3014c8u: goto label_3014c8;
        case 0x3014d8u: goto label_3014d8;
        case 0x3014e0u: goto label_3014e0;
        default: break;
    }

    ctx->pc = 0x3013c0u;

    // 0x3013c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3013c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3013c4: 0x24050120  addiu       $a1, $zero, 0x120
    ctx->pc = 0x3013c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x3013c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3013c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3013cc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x3013ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3013d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3013d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3013d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3013d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3013d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3013d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3013dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3013dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3013e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3013e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3013e4: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x3013e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3013e8: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x3013e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3013ec: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3013ECu;
    SET_GPR_U32(ctx, 31, 0x3013F4u);
    ctx->pc = 0x3013F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3013ECu;
    // 0x3013f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3013ECu, 0x3013F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3013F4u;
label_3013f4:
    // 0x3013f4: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x3013F4u;
    SET_GPR_U32(ctx, 31, 0x3013FCu);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x3013F4u, 0x3013FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3013FCu;
label_3013fc:
    // 0x3013fc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x3013fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x301400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301404: 0x92020060  lbu         $v0, 0x60($s0)
    ctx->pc = 0x301404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x301408: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30140c: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x30140Cu;
    SET_GPR_U32(ctx, 31, 0x301414u);
    ctx->pc = 0x301410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30140Cu;
    // 0x301410: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x30140Cu, 0x301414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301414u;
label_301414:
    // 0x301414: 0x92050060  lbu         $a1, 0x60($s0)
    ctx->pc = 0x301414u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x301418: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x301418u;
    SET_GPR_U32(ctx, 31, 0x301420u);
    ctx->pc = 0x30141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301418u;
    // 0x30141c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x301418u, 0x301420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301420u;
label_301420:
    // 0x301420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301424: 0xc0c03e0  jal         func_300F80
    ctx->pc = 0x301424u;
    SET_GPR_U32(ctx, 31, 0x30142Cu);
    ctx->pc = 0x301428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301424u;
    // 0x301428: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300F80u, 0x301424u, 0x30142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30142Cu;
label_30142c:
    // 0x30142c: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x30142cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x301430: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x301430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x301434: 0x8e500050  lw          $s0, 0x50($s2)
    ctx->pc = 0x301434u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x301438: 0x90460060  lbu         $a2, 0x60($v0)
    ctx->pc = 0x301438u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x30143c: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x30143Cu;
    SET_GPR_U32(ctx, 31, 0x301444u);
    ctx->pc = 0x301440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30143Cu;
    // 0x301440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x30143Cu, 0x301444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301444u;
label_301444:
    // 0x301444: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x301444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301448: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x301448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x30144c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x30144cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x301450: 0xc0c9160  jal         func_324580
    ctx->pc = 0x301450u;
    SET_GPR_U32(ctx, 31, 0x301458u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x301450u, 0x301458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301458u;
label_301458:
    // 0x301458: 0x262302a  slt         $a2, $s3, $v0
    ctx->pc = 0x301458u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x30145c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x30145Cu;
    {
        const bool branch_taken_0x30145c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30145c) {
            ctx->pc = 0x301474u;
            goto label_301474;
        }
    }
    ctx->pc = 0x301464u;
    // 0x301464: 0x9202001d  lbu         $v0, 0x1D($s0)
    ctx->pc = 0x301464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x301468: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x301468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x30146c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x30146cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x301470: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x301470u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301474:
    // 0x301474: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x301474u;
    {
        const bool branch_taken_0x301474 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301474) {
            ctx->pc = 0x301488u;
            goto label_301488;
        }
    }
    ctx->pc = 0x30147Cu;
    // 0x30147c: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x30147cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x301480: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x301480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x301484: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x301484u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_301488:
    // 0x301488: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x301488u;
    {
        const bool branch_taken_0x301488 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301488) {
            ctx->pc = 0x30149Cu;
            goto label_30149c;
        }
    }
    ctx->pc = 0x301490u;
    // 0x301490: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x301490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x301494: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x301494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x301498: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x301498u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30149c:
    // 0x30149c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30149Cu;
    {
        const bool branch_taken_0x30149c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30149c) {
            ctx->pc = 0x3014B0u;
            goto label_3014b0;
        }
    }
    ctx->pc = 0x3014A4u;
    // 0x3014a4: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x3014a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x3014a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3014a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3014ac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3014acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3014b0:
    // 0x3014b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3014b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3014b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3014B4u;
    SET_GPR_U32(ctx, 31, 0x3014BCu);
    ctx->pc = 0x3014B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014B4u;
    // 0x3014b8: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3014B4u, 0x3014BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014BCu;
label_3014bc:
    // 0x3014bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3014bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3014c0: 0xc0c0014  jal         func_300050
    ctx->pc = 0x3014C0u;
    SET_GPR_U32(ctx, 31, 0x3014C8u);
    ctx->pc = 0x3014C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014C0u;
    // 0x3014c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300050u, 0x3014C0u, 0x3014C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014C8u;
label_3014c8:
    // 0x3014c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3014c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3014cc: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x3014ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x3014d0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3014D0u;
    SET_GPR_U32(ctx, 31, 0x3014D8u);
    ctx->pc = 0x3014D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014D0u;
    // 0x3014d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3014D0u, 0x3014D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014D8u;
label_3014d8:
    // 0x3014d8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3014D8u;
    SET_GPR_U32(ctx, 31, 0x3014E0u);
    ctx->pc = 0x3014DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014D8u;
    // 0x3014dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3014D8u, 0x3014E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3014E0u;
label_3014e0:
    // 0x3014e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3014e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3014e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3014e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3014e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3014e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3014ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3014ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3014f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3014f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3014f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3014f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3014f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3014F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3014FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014F8u;
        // 0x3014fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3014F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x301500u;
}
