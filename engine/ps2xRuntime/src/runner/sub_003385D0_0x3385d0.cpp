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

// Function: sub_003385D0
// Address: 0x3385d0 - 0x338870
void sub_003385D0_0x3385d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003385D0_0x3385d0");
#endif

    switch (ctx->pc) {
        case 0x3385f8u: goto label_3385f8;
        case 0x338608u: goto label_338608;
        case 0x338610u: goto label_338610;
        case 0x338624u: goto label_338624;
        case 0x338630u: goto label_338630;
        case 0x338640u: goto label_338640;
        case 0x338648u: goto label_338648;
        case 0x338658u: goto label_338658;
        case 0x338664u: goto label_338664;
        case 0x338674u: goto label_338674;
        case 0x33868cu: goto label_33868c;
        case 0x3386a0u: goto label_3386a0;
        case 0x3386b8u: goto label_3386b8;
        case 0x3386d0u: goto label_3386d0;
        case 0x3386e0u: goto label_3386e0;
        case 0x3386e8u: goto label_3386e8;
        case 0x338738u: goto label_338738;
        case 0x338740u: goto label_338740;
        case 0x3387a0u: goto label_3387a0;
        case 0x3387d4u: goto label_3387d4;
        case 0x3387f0u: goto label_3387f0;
        case 0x338800u: goto label_338800;
        case 0x338810u: goto label_338810;
        case 0x338820u: goto label_338820;
        case 0x33882cu: goto label_33882c;
        case 0x33883cu: goto label_33883c;
        case 0x338848u: goto label_338848;
        default: break;
    }

    ctx->pc = 0x3385d0u;

    // 0x3385d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3385d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3385d4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3385d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3385d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3385d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3385dc: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x3385dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x3385e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3385e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3385e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3385e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3385e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3385e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3385ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3385ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3385f0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3385F0u;
    SET_GPR_U32(ctx, 31, 0x3385F8u);
    ctx->pc = 0x3385F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3385F0u;
    // 0x3385f4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3385F0u, 0x3385F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3385F8u;
label_3385f8:
    // 0x3385f8: 0x8e120044  lw          $s2, 0x44($s0)
    ctx->pc = 0x3385f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3385fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3385fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338600: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x338600u;
    SET_GPR_U32(ctx, 31, 0x338608u);
    ctx->pc = 0x338604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338600u;
    // 0x338604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x338600u, 0x338608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338608u;
label_338608:
    // 0x338608: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x338608u;
    SET_GPR_U32(ctx, 31, 0x338610u);
    ctx->pc = 0x33860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338608u;
    // 0x33860c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x338608u, 0x338610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338610u;
label_338610:
    // 0x338610: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x338610u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x338614: 0x27a4005f  addiu       $a0, $sp, 0x5F
    ctx->pc = 0x338614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x338618: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x338618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33861c: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x33861Cu;
    SET_GPR_U32(ctx, 31, 0x338624u);
    ctx->pc = 0x338620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33861Cu;
    // 0x338620: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x33861Cu, 0x338624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338624u;
label_338624:
    // 0x338624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x338624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338628: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x338628u;
    SET_GPR_U32(ctx, 31, 0x338630u);
    ctx->pc = 0x33862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338628u;
    // 0x33862c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x338628u, 0x338630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338630u;
label_338630:
    // 0x338630: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x338630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x338634: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x338634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x338638: 0xc0ce3ec  jal         func_338FB0
    ctx->pc = 0x338638u;
    SET_GPR_U32(ctx, 31, 0x338640u);
    ctx->pc = 0x33863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338638u;
    // 0x33863c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338FB0u, 0x338638u, 0x338640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338640u;
label_338640:
    // 0x338640: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x338640u;
    SET_GPR_U32(ctx, 31, 0x338648u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x338640u, 0x338648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338648u;
label_338648:
    // 0x338648: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x338648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33864c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x33864cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x338650: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338650u;
    SET_GPR_U32(ctx, 31, 0x338658u);
    ctx->pc = 0x338654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338650u;
    // 0x338654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338650u, 0x338658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338658u;
label_338658:
    // 0x338658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33865c: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x33865Cu;
    SET_GPR_U32(ctx, 31, 0x338664u);
    ctx->pc = 0x338660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33865Cu;
    // 0x338660: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x33865Cu, 0x338664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338664u;
label_338664:
    // 0x338664: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x338664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338668: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x338668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x33866c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33866Cu;
    SET_GPR_U32(ctx, 31, 0x338674u);
    ctx->pc = 0x338670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33866Cu;
    // 0x338670: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33866Cu, 0x338674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338674u;
label_338674:
    // 0x338674: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x338674u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x338678: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x338678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x33867c: 0x2203026  xor         $a2, $s1, $zero
    ctx->pc = 0x33867cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 0));
    // 0x338680: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x338680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x338684: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338684u;
    SET_GPR_U32(ctx, 31, 0x33868Cu);
    ctx->pc = 0x338688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338684u;
    // 0x338688: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338684u, 0x33868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33868Cu;
label_33868c:
    // 0x33868c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x33868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x338690: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x338690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x338694: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x338694u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338698: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338698u;
    SET_GPR_U32(ctx, 31, 0x3386A0u);
    ctx->pc = 0x33869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338698u;
    // 0x33869c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338698u, 0x3386A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3386A0u;
label_3386a0:
    // 0x3386a0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3386a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3386a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3386a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3386a8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3386a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3386ac: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3386acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3386b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3386B0u;
    SET_GPR_U32(ctx, 31, 0x3386B8u);
    ctx->pc = 0x3386B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3386B0u;
    // 0x3386b4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3386B0u, 0x3386B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3386B8u;
label_3386b8:
    // 0x3386b8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3386b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3386bc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3386bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3386c0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x3386c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3386c4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3386c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3386c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3386C8u;
    SET_GPR_U32(ctx, 31, 0x3386D0u);
    ctx->pc = 0x3386CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3386C8u;
    // 0x3386cc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3386C8u, 0x3386D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3386D0u;
label_3386d0:
    // 0x3386d0: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x3386d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x3386d4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3386d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3386d8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3386D8u;
    SET_GPR_U32(ctx, 31, 0x3386E0u);
    ctx->pc = 0x3386DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3386D8u;
    // 0x3386dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3386D8u, 0x3386E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3386E0u;
label_3386e0:
    // 0x3386e0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3386E0u;
    SET_GPR_U32(ctx, 31, 0x3386E8u);
    ctx->pc = 0x3386E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3386E0u;
    // 0x3386e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3386E0u, 0x3386E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3386E8u;
label_3386e8:
    // 0x3386e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3386e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3386ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3386ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3386f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3386f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3386f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3386f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3386f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3386f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3386fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3386FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386FCu;
        // 0x338700: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3386FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338704u;
    // 0x338704: 0x0  nop
    ctx->pc = 0x338704u;
    // NOP
    // 0x338708: 0x0  nop
    ctx->pc = 0x338708u;
    // NOP
    // 0x33870c: 0x0  nop
    ctx->pc = 0x33870cu;
    // NOP
    // 0x338710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x338710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x338714: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x338714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x338718: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x338718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33871c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x338720: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x338720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338724: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x338728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33872c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33872cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338730: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x338730u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x338734: 0x2610e1f0  addiu       $s0, $s0, -0x1E10
    ctx->pc = 0x338734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959600));
label_338738:
    // 0x338738: 0xc0bd940  jal         func_2F6500
    ctx->pc = 0x338738u;
    SET_GPR_U32(ctx, 31, 0x338740u);
    ctx->pc = 0x33873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338738u;
    // 0x33873c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6500u, 0x338738u, 0x338740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338740u;
label_338740:
    // 0x338740: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x338740u;
    {
        const bool branch_taken_0x338740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338740) {
            ctx->pc = 0x3387A0u;
            goto label_3387a0;
        }
    }
    ctx->pc = 0x338748u;
    // 0x338748: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x338748u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33874c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x33874cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x338750: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x338750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x338754: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x338754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x338758: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x338758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x33875c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x33875cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x338760: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x338760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x338764: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x338764u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x338768: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x338768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x33876c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x33876cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x338770: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x338770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x338774: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x338774u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x338778: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x338778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x33877c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x33877cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x338780: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x338780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x338784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x338784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x338788: 0x904200f9  lbu         $v0, 0xF9($v0)
    ctx->pc = 0x338788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 249)));
    // 0x33878c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33878Cu;
    {
        const bool branch_taken_0x33878c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33878c) {
            ctx->pc = 0x3387A0u;
            goto label_3387a0;
        }
    }
    ctx->pc = 0x338794u;
    // 0x338794: 0x92120000  lbu         $s2, 0x0($s0)
    ctx->pc = 0x338794u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x338798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x338798u;
    {
        const bool branch_taken_0x338798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338798u;
        // 0x33879c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338798) {
            ctx->pc = 0x3387B4u;
            goto label_3387b4;
        }
    }
    ctx->pc = 0x3387A0u;
label_3387a0:
    // 0x3387a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3387a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3387a4: 0x2a220016  slti        $v0, $s1, 0x16
    ctx->pc = 0x3387a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x3387a8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x3387A8u;
    {
        const bool branch_taken_0x3387a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3387ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387A8u;
        // 0x3387ac: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3387a8) {
            ctx->pc = 0x338738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338738;
        }
    }
    ctx->pc = 0x3387B0u;
    // 0x3387b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3387b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3387b4:
    // 0x3387b4: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x3387B4u;
    {
        const bool branch_taken_0x3387b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3387b4) {
            ctx->pc = 0x3387B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3387B4u;
            // 0x3387b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33884Cu;
            goto label_33884c;
        }
    }
    ctx->pc = 0x3387BCu;
    // 0x3387bc: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x3387bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x3387c0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x3387c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3387c4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3387C4u;
    {
        const bool branch_taken_0x3387c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3387c4) {
            ctx->pc = 0x3387C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3387C4u;
            // 0x3387c8: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3387D4u;
            goto label_3387d4;
        }
    }
    ctx->pc = 0x3387CCu;
    // 0x3387cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3387CCu;
    {
        const bool branch_taken_0x3387cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3387D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387CCu;
        // 0x3387d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3387cc) {
            ctx->pc = 0x33884Cu;
            goto label_33884c;
        }
    }
    ctx->pc = 0x3387D4u;
label_3387d4:
    // 0x3387d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3387d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3387d8: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x3387d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x3387dc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3387dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3387e0: 0x24a585d0  addiu       $a1, $a1, -0x7A30
    ctx->pc = 0x3387e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936016));
    // 0x3387e4: 0x34440066  ori         $a0, $v0, 0x66
    ctx->pc = 0x3387e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)102);
    // 0x3387e8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3387E8u;
    SET_GPR_U32(ctx, 31, 0x3387F0u);
    ctx->pc = 0x3387ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3387E8u;
    // 0x3387ec: 0x24e76cf8  addiu       $a3, $a3, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3387E8u, 0x3387F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3387F0u;
label_3387f0:
    // 0x3387f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3387f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3387f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3387f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3387f8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3387F8u;
    SET_GPR_U32(ctx, 31, 0x338800u);
    ctx->pc = 0x3387FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3387F8u;
    // 0x3387fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3387F8u, 0x338800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338800u;
label_338800:
    // 0x338800: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x338800u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x338804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x338804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338808: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x338808u;
    SET_GPR_U32(ctx, 31, 0x338810u);
    ctx->pc = 0x33880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338808u;
    // 0x33880c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x338808u, 0x338810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338810u;
label_338810:
    // 0x338810: 0x3c024060  lui         $v0, 0x4060
    ctx->pc = 0x338810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16480 << 16));
    // 0x338814: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x338814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x338818: 0xc0c9160  jal         func_324580
    ctx->pc = 0x338818u;
    SET_GPR_U32(ctx, 31, 0x338820u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x338818u, 0x338820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338820u;
label_338820:
    // 0x338820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x338820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338824: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x338824u;
    SET_GPR_U32(ctx, 31, 0x33882Cu);
    ctx->pc = 0x338828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338824u;
    // 0x338828: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x338824u, 0x33882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33882Cu;
label_33882c:
    // 0x33882c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x33882cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x338830: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x338830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x338834: 0xc0c9160  jal         func_324580
    ctx->pc = 0x338834u;
    SET_GPR_U32(ctx, 31, 0x33883Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x338834u, 0x33883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33883Cu;
label_33883c:
    // 0x33883c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33883cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338840: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x338840u;
    SET_GPR_U32(ctx, 31, 0x338848u);
    ctx->pc = 0x338844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338840u;
    // 0x338844: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x338840u, 0x338848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338848u;
label_338848:
    // 0x338848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33884c:
    // 0x33884c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33884cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x338850: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x338850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x338858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33885c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33885cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338860: 0x3e00008  jr          $ra
    ctx->pc = 0x338860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338860u;
        // 0x338864: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338868u;
    // 0x338868: 0x0  nop
    ctx->pc = 0x338868u;
    // NOP
    // 0x33886c: 0x0  nop
    ctx->pc = 0x33886cu;
    // NOP
    ctx->pc = 0x338870u;
}
