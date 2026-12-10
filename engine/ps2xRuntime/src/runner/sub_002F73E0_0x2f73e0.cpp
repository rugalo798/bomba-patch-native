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

// Function: sub_002F73E0
// Address: 0x2f73e0 - 0x2f7720
void sub_002F73E0_0x2f73e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F73E0_0x2f73e0");
#endif

    switch (ctx->pc) {
        case 0x2f7418u: goto label_2f7418;
        case 0x2f7438u: goto label_2f7438;
        case 0x2f744cu: goto label_2f744c;
        case 0x2f745cu: goto label_2f745c;
        case 0x2f746cu: goto label_2f746c;
        case 0x2f7488u: goto label_2f7488;
        case 0x2f74a0u: goto label_2f74a0;
        case 0x2f74b0u: goto label_2f74b0;
        case 0x2f74d4u: goto label_2f74d4;
        case 0x2f74fcu: goto label_2f74fc;
        case 0x2f752cu: goto label_2f752c;
        case 0x2f7554u: goto label_2f7554;
        case 0x2f757cu: goto label_2f757c;
        case 0x2f7588u: goto label_2f7588;
        case 0x2f75bcu: goto label_2f75bc;
        case 0x2f75ccu: goto label_2f75cc;
        case 0x2f75e0u: goto label_2f75e0;
        case 0x2f7604u: goto label_2f7604;
        case 0x2f7618u: goto label_2f7618;
        case 0x2f762cu: goto label_2f762c;
        case 0x2f7640u: goto label_2f7640;
        case 0x2f768cu: goto label_2f768c;
        case 0x2f7698u: goto label_2f7698;
        case 0x2f76b0u: goto label_2f76b0;
        case 0x2f76c0u: goto label_2f76c0;
        case 0x2f76c8u: goto label_2f76c8;
        case 0x2f76d0u: goto label_2f76d0;
        case 0x2f76d8u: goto label_2f76d8;
        case 0x2f76e0u: goto label_2f76e0;
        case 0x2f76e8u: goto label_2f76e8;
        case 0x2f76f4u: goto label_2f76f4;
        default: break;
    }

    ctx->pc = 0x2f73e0u;

    // 0x2f73e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2f73e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2f73e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f73e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f73e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2f73e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2f73ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f73ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f73f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f73f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f73f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f73f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f73f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f73f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f73fc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f73fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7400: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f7400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f7404: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x2f7404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2f7408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f7408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f740c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f740cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f7410: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x2F7410u;
    SET_GPR_U32(ctx, 31, 0x2F7418u);
    ctx->pc = 0x2F7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7410u;
    // 0x2f7414: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x2F7410u, 0x2F7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7418u;
label_2f7418:
    // 0x2f7418: 0x504000af  beql        $v0, $zero, . + 4 + (0xAF << 2)
    ctx->pc = 0x2F7418u;
    {
        const bool branch_taken_0x2f7418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7418) {
            ctx->pc = 0x2F741Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7418u;
            // 0x2f741c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F76D8u;
            goto label_2f76d8;
        }
    }
    ctx->pc = 0x2F7420u;
    // 0x2f7420: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2f7420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2f7424: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x2f7424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2f7428: 0x8eb1003c  lw          $s1, 0x3C($s5)
    ctx->pc = 0x2f7428u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x2f742c: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x2f742cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2f7430: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F7430u;
    SET_GPR_U32(ctx, 31, 0x2F7438u);
    ctx->pc = 0x2F7434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7430u;
    // 0x2f7434: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F7430u, 0x2F7438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7438u;
label_2f7438:
    // 0x2f7438: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2f7438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2f743c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f7440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7444: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2F7444u;
    SET_GPR_U32(ctx, 31, 0x2F744Cu);
    ctx->pc = 0x2F7448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7444u;
    // 0x2f7448: 0x24530020  addiu       $s3, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2F7444u, 0x2F744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F744Cu;
label_2f744c:
    // 0x2f744c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f744cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7450: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7454: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2F7454u;
    SET_GPR_U32(ctx, 31, 0x2F745Cu);
    ctx->pc = 0x2F7458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7454u;
    // 0x2f7458: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2F7454u, 0x2F745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F745Cu;
label_2f745c:
    // 0x2f745c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f745cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7460: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f7460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7464: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2F7464u;
    SET_GPR_U32(ctx, 31, 0x2F746Cu);
    ctx->pc = 0x2F7468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7464u;
    // 0x2f7468: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2F7464u, 0x2F746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F746Cu;
label_2f746c:
    // 0x2f746c: 0xc7ac00a8  lwc1        $f12, 0xA8($sp)
    ctx->pc = 0x2f746cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f7470: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2f7470u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7474: 0xc7ae00a4  lwc1        $f14, 0xA4($sp)
    ctx->pc = 0x2f7474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2f7478: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x2f7478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x2f747c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2f747cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2f7480: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x2F7480u;
    SET_GPR_U32(ctx, 31, 0x2F7488u);
    ctx->pc = 0x2F7484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7480u;
    // 0x2f7484: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x2F7480u, 0x2F7488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7488u;
label_2f7488:
    // 0x2f7488: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x2f7488u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2f748c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2f748cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7490: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7494: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2f7494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2f7498: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F7498u;
    SET_GPR_U32(ctx, 31, 0x2F74A0u);
    ctx->pc = 0x2F749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7498u;
    // 0x2f749c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F7498u, 0x2F74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F74A0u;
label_2f74a0:
    // 0x2f74a0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2f74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2f74a4: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x2f74a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2f74a8: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x2F74A8u;
    SET_GPR_U32(ctx, 31, 0x2F74B0u);
    ctx->pc = 0x2F74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F74A8u;
    // 0x2f74ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x2F74A8u, 0x2F74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F74B0u;
label_2f74b0:
    // 0x2f74b0: 0x92230065  lbu         $v1, 0x65($s1)
    ctx->pc = 0x2f74b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 101)));
    // 0x2f74b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f74b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f74b8: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f74b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f74bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f74c0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2f74c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2f74c4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f74c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f74c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f74c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f74cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F74CCu;
    SET_GPR_U32(ctx, 31, 0x2F74D4u);
    ctx->pc = 0x2F74D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F74CCu;
    // 0x2f74d0: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F74CCu, 0x2F74D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F74D4u;
label_2f74d4:
    // 0x2f74d4: 0x9223006a  lbu         $v1, 0x6A($s1)
    ctx->pc = 0x2f74d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 106)));
    // 0x2f74d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f74d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f74dc: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f74dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f74e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f74e4: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2f74e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2f74e8: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x2f74e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x2f74ec: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f74ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f74f0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f74f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f74f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F74F4u;
    SET_GPR_U32(ctx, 31, 0x2F74FCu);
    ctx->pc = 0x2F74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F74F4u;
    // 0x2f74f8: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F74F4u, 0x2F74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F74FCu;
label_2f74fc:
    // 0x2f74fc: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x2f74fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f7500: 0x3173c  dsll32      $v0, $v1, 28
    ctx->pc = 0x2f7500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2f7504: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7508: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f7508u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f750c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F750Cu;
    {
        const bool branch_taken_0x2f750c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f750c) {
            ctx->pc = 0x2F7520u;
            goto label_2f7520;
        }
    }
    ctx->pc = 0x2F7514u;
    // 0x2f7514: 0x316fc  dsll32      $v0, $v1, 27
    ctx->pc = 0x2f7514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 27));
    // 0x2f7518: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f751c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f751cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f7520:
    // 0x2f7520: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7524u;
    SET_GPR_U32(ctx, 31, 0x2F752Cu);
    ctx->pc = 0x2F7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7524u;
    // 0x2f7528: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7524u, 0x2F752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F752Cu;
label_2f752c:
    // 0x2f752c: 0x92230067  lbu         $v1, 0x67($s1)
    ctx->pc = 0x2f752cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 103)));
    // 0x2f7530: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7534: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f7534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f7538: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f7538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f753c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2f753cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2f7540: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x2f7540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x2f7544: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f7544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f7548: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f754c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F754Cu;
    SET_GPR_U32(ctx, 31, 0x2F7554u);
    ctx->pc = 0x2F7550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F754Cu;
    // 0x2f7550: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F754Cu, 0x2F7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7554u;
label_2f7554:
    // 0x2f7554: 0x92230068  lbu         $v1, 0x68($s1)
    ctx->pc = 0x2f7554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x2f7558: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f755c: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f755cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f7560: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2f7560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f7564: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2f7564u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2f7568: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x2f7568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x2f756c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f756cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f7570: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f7570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f7574: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7574u;
    SET_GPR_U32(ctx, 31, 0x2F757Cu);
    ctx->pc = 0x2F7578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7574u;
    // 0x2f7578: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7574u, 0x2F757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F757Cu;
label_2f757c:
    // 0x2f757c: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x2f757cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7580: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x2F7580u;
    SET_GPR_U32(ctx, 31, 0x2F7588u);
    ctx->pc = 0x2F7584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7580u;
    // 0x2f7584: 0xc7ac00a8  lwc1        $f12, 0xA8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x2F7580u, 0x2F7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7588u;
label_2f7588:
    // 0x2f7588: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f7588u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f758c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F758Cu;
    {
        const bool branch_taken_0x2f758c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f758c) {
            ctx->pc = 0x2F75A0u;
            goto label_2f75a0;
        }
    }
    ctx->pc = 0x2F7594u;
    // 0x2f7594: 0x92220066  lbu         $v0, 0x66($s1)
    ctx->pc = 0x2f7594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x2f7598: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f7598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f759c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f759cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2f75a0:
    // 0x2f75a0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F75A0u;
    {
        const bool branch_taken_0x2f75a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f75a0) {
            ctx->pc = 0x2F75B0u;
            goto label_2f75b0;
        }
    }
    ctx->pc = 0x2F75A8u;
    // 0x2f75a8: 0x3ac20002  xori        $v0, $s6, 0x2
    ctx->pc = 0x2f75a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)2);
    // 0x2f75ac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f75acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f75b0:
    // 0x2f75b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f75b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f75b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F75B4u;
    SET_GPR_U32(ctx, 31, 0x2F75BCu);
    ctx->pc = 0x2F75B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F75B4u;
    // 0x2f75b8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F75B4u, 0x2F75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F75BCu;
label_2f75bc:
    // 0x2f75bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f75bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f75c0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2f75c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2f75c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F75C4u;
    SET_GPR_U32(ctx, 31, 0x2F75CCu);
    ctx->pc = 0x2F75C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F75C4u;
    // 0x2f75c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F75C4u, 0x2F75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F75CCu;
label_2f75cc:
    // 0x2f75cc: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x2f75ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x2f75d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f75d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f75d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f75d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f75d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F75D8u;
    SET_GPR_U32(ctx, 31, 0x2F75E0u);
    ctx->pc = 0x2F75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F75D8u;
    // 0x2f75dc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F75D8u, 0x2F75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F75E0u;
label_2f75e0:
    // 0x2f75e0: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x2f75e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x2f75e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f75e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f75e8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F75E8u;
    {
        const bool branch_taken_0x2f75e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f75e8) {
            ctx->pc = 0x2F75F8u;
            goto label_2f75f8;
        }
    }
    ctx->pc = 0x2F75F0u;
    // 0x2f75f0: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2f75f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2f75f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f75f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f75f8:
    // 0x2f75f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f75f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f75fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F75FCu;
    SET_GPR_U32(ctx, 31, 0x2F7604u);
    ctx->pc = 0x2F7600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F75FCu;
    // 0x2f7600: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F75FCu, 0x2F7604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7604u;
label_2f7604:
    // 0x2f7604: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2f7604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2f7608: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f760c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f760cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f7610: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7610u;
    SET_GPR_U32(ctx, 31, 0x2F7618u);
    ctx->pc = 0x2F7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7610u;
    // 0x2f7614: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7610u, 0x2F7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7618u;
label_2f7618:
    // 0x2f7618: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x2f7618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x2f761c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7620: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f7620u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f7624: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7624u;
    SET_GPR_U32(ctx, 31, 0x2F762Cu);
    ctx->pc = 0x2F7628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7624u;
    // 0x2f7628: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7624u, 0x2F762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F762Cu;
label_2f762c:
    // 0x2f762c: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x2f762cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x2f7630: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7634: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f7634u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f7638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7638u;
    SET_GPR_U32(ctx, 31, 0x2F7640u);
    ctx->pc = 0x2F763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7638u;
    // 0x2f763c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7638u, 0x2F7640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7640u;
label_2f7640:
    // 0x2f7640: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x2f7640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f7644: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x2f7644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f7648: 0x92240069  lbu         $a0, 0x69($s1)
    ctx->pc = 0x2f7648u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 105)));
    // 0x2f764c: 0x3c02c5d2  lui         $v0, 0xC5D2
    ctx->pc = 0x2f764cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50642 << 16));
    // 0x2f7650: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2f7650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2f7654: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f765c: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x2f765cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x2f7660: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x2f7660u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2f7664: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2f7664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2f7668: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x2f7668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x2f766c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f766cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7670: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F7670u;
    {
        const bool branch_taken_0x2f7670 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7670u;
        // 0x2f7674: 0x831824  and         $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7670) {
            ctx->pc = 0x2F767Cu;
            goto label_2f767c;
        }
    }
    ctx->pc = 0x2F7678u;
    // 0x2f7678: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f7678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f767c:
    // 0x2f767c: 0x433024  and         $a2, $v0, $v1
    ctx->pc = 0x2f767cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2f7680: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f7680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7684: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7684u;
    SET_GPR_U32(ctx, 31, 0x2F768Cu);
    ctx->pc = 0x2F7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7684u;
    // 0x2f7688: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7684u, 0x2F768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F768Cu;
label_2f768c:
    // 0x2f768c: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x2f768cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7690: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x2F7690u;
    SET_GPR_U32(ctx, 31, 0x2F7698u);
    ctx->pc = 0x2F7694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7690u;
    // 0x2f7694: 0xc7ac00a8  lwc1        $f12, 0xA8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x2F7690u, 0x2F7698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7698u;
label_2f7698:
    // 0x2f7698: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f7698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f769c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f769cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f76a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f76a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f76a4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2f76a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f76a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F76A8u;
    SET_GPR_U32(ctx, 31, 0x2F76B0u);
    ctx->pc = 0x2F76ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F76A8u;
    // 0x2f76ac: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F76A8u, 0x2F76B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F76B0u;
label_2f76b0:
    // 0x2f76b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f76b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f76b4: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x2f76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x2f76b8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F76B8u;
    SET_GPR_U32(ctx, 31, 0x2F76C0u);
    ctx->pc = 0x2F76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F76B8u;
    // 0x2f76bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F76B8u, 0x2F76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F76C0u;
label_2f76c0:
    // 0x2f76c0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F76C0u;
    {
        const bool branch_taken_0x2f76c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f76c0) {
            ctx->pc = 0x2F76C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F76C0u;
            // 0x2f76c4: 0x2d11021  addu        $v0, $s6, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F76E8u;
            goto label_2f76e8;
        }
    }
    ctx->pc = 0x2F76C8u;
label_2f76c8:
    // 0x2f76c8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F76C8u;
    SET_GPR_U32(ctx, 31, 0x2F76D0u);
    ctx->pc = 0x2F76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F76C8u;
    // 0x2f76cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F76C8u, 0x2F76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F76D0u;
label_2f76d0:
    // 0x2f76d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F76D0u;
    {
        const bool branch_taken_0x2f76d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F76D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F76D0u;
        // 0x2f76d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f76d0) {
            ctx->pc = 0x2F76F4u;
            goto label_2f76f4;
        }
    }
    ctx->pc = 0x2F76D8u;
label_2f76d8:
    // 0x2f76d8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F76D8u;
    SET_GPR_U32(ctx, 31, 0x2F76E0u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F76D8u, 0x2F76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F76E0u;
label_2f76e0:
    // 0x2f76e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F76E0u;
    {
        const bool branch_taken_0x2f76e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F76E0u;
        // 0x2f76e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f76e0) {
            ctx->pc = 0x2F76F4u;
            goto label_2f76f4;
        }
    }
    ctx->pc = 0x2F76E8u;
label_2f76e8:
    // 0x2f76e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f76e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f76ec: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2F76ECu;
    {
        const bool branch_taken_0x2f76ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F76ECu;
        // 0x2f76f0: 0xa0430064  sb          $v1, 0x64($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f76ec) {
            ctx->pc = 0x2F76C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f76c8;
        }
    }
    ctx->pc = 0x2F76F4u;
label_2f76f4:
    // 0x2f76f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2f76f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f76f8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f76f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f76fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f76fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f7700: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f7700u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f7704: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f7704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f7708: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f7708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f770c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f770cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f7710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f7710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f7714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f7714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f7718: 0x3e00008  jr          $ra
    ctx->pc = 0x2F7718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7718u;
        // 0x2f771c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F7720u;
}
