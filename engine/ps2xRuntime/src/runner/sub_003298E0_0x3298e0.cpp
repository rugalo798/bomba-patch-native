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

// Function: sub_003298E0
// Address: 0x3298e0 - 0x329a60
void sub_003298E0_0x3298e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003298E0_0x3298e0");
#endif

    switch (ctx->pc) {
        case 0x329900u: goto label_329900;
        case 0x32991cu: goto label_32991c;
        case 0x329928u: goto label_329928;
        case 0x329934u: goto label_329934;
        case 0x329948u: goto label_329948;
        case 0x329958u: goto label_329958;
        case 0x32996cu: goto label_32996c;
        case 0x329980u: goto label_329980;
        case 0x329994u: goto label_329994;
        case 0x3299a0u: goto label_3299a0;
        case 0x3299b0u: goto label_3299b0;
        case 0x3299c4u: goto label_3299c4;
        case 0x3299d8u: goto label_3299d8;
        case 0x3299ecu: goto label_3299ec;
        case 0x329a00u: goto label_329a00;
        case 0x329a14u: goto label_329a14;
        case 0x329a28u: goto label_329a28;
        case 0x329a38u: goto label_329a38;
        case 0x329a40u: goto label_329a40;
        default: break;
    }

    ctx->pc = 0x3298e0u;

    // 0x3298e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3298e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3298e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3298e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3298e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3298e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3298ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3298ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3298f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3298f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3298f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3298f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3298f8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3298F8u;
    SET_GPR_U32(ctx, 31, 0x329900u);
    ctx->pc = 0x3298FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3298F8u;
    // 0x3298fc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3298F8u, 0x329900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329900u;
label_329900:
    // 0x329900: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x329900u;
    {
        const bool branch_taken_0x329900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329900) {
            ctx->pc = 0x329A38u;
            goto label_329a38;
        }
    }
    ctx->pc = 0x329908u;
    // 0x329908: 0x8e32004c  lw          $s2, 0x4C($s1)
    ctx->pc = 0x329908u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x32990c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x32990cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329910: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x329910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x329914: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329914u;
    SET_GPR_U32(ctx, 31, 0x32991Cu);
    ctx->pc = 0x329918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329914u;
    // 0x329918: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329914u, 0x32991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32991Cu;
label_32991c:
    // 0x32991c: 0x92450015  lbu         $a1, 0x15($s2)
    ctx->pc = 0x32991cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x329920: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x329920u;
    SET_GPR_U32(ctx, 31, 0x329928u);
    ctx->pc = 0x329924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329920u;
    // 0x329924: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x329920u, 0x329928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329928u;
label_329928:
    // 0x329928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32992c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32992Cu;
    SET_GPR_U32(ctx, 31, 0x329934u);
    ctx->pc = 0x329930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32992Cu;
    // 0x329930: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32992Cu, 0x329934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329934u;
label_329934:
    // 0x329934: 0x92460016  lbu         $a2, 0x16($s2)
    ctx->pc = 0x329934u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x329938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x329938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32993c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x32993cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x329940: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x329940u;
    SET_GPR_U32(ctx, 31, 0x329948u);
    ctx->pc = 0x329944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329940u;
    // 0x329944: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x329940u, 0x329948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329948u;
label_329948:
    // 0x329948: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x329948u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32994c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x32994cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329950: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329950u;
    SET_GPR_U32(ctx, 31, 0x329958u);
    ctx->pc = 0x329954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329950u;
    // 0x329954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329950u, 0x329958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329958u;
label_329958:
    // 0x329958: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x329958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x32995c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x32995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329960: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329960u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329964: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329964u;
    SET_GPR_U32(ctx, 31, 0x32996Cu);
    ctx->pc = 0x329968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329964u;
    // 0x329968: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329964u, 0x32996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32996Cu;
label_32996c:
    // 0x32996c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x32996cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x329970: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x329970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329974: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329974u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329978: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329978u;
    SET_GPR_U32(ctx, 31, 0x329980u);
    ctx->pc = 0x32997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329978u;
    // 0x32997c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329978u, 0x329980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329980u;
label_329980:
    // 0x329980: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x329980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x329984: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x329984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329988: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329988u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32998c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32998Cu;
    SET_GPR_U32(ctx, 31, 0x329994u);
    ctx->pc = 0x329990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32998Cu;
    // 0x329990: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32998Cu, 0x329994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329994u;
label_329994:
    // 0x329994: 0xc7ad0054  lwc1        $f13, 0x54($sp)
    ctx->pc = 0x329994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x329998: 0xc0c9060  jal         func_324180
    ctx->pc = 0x329998u;
    SET_GPR_U32(ctx, 31, 0x3299A0u);
    ctx->pc = 0x32999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329998u;
    // 0x32999c: 0xc7ac0058  lwc1        $f12, 0x58($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x329998u, 0x3299A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299A0u;
label_3299a0:
    // 0x3299a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3299a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3299a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3299a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3299a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3299A8u;
    SET_GPR_U32(ctx, 31, 0x3299B0u);
    ctx->pc = 0x3299ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299A8u;
    // 0x3299ac: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3299A8u, 0x3299B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299B0u;
label_3299b0:
    // 0x3299b0: 0x3a020007  xori        $v0, $s0, 0x7
    ctx->pc = 0x3299b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
    // 0x3299b4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3299b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3299b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3299b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3299bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3299BCu;
    SET_GPR_U32(ctx, 31, 0x3299C4u);
    ctx->pc = 0x3299C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299BCu;
    // 0x3299c0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3299BCu, 0x3299C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299C4u;
label_3299c4:
    // 0x3299c4: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x3299c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x3299c8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3299c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3299cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3299ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3299d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3299D0u;
    SET_GPR_U32(ctx, 31, 0x3299D8u);
    ctx->pc = 0x3299D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299D0u;
    // 0x3299d4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3299D0u, 0x3299D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299D8u;
label_3299d8:
    // 0x3299d8: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x3299d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x3299dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3299dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3299e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3299e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3299e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3299E4u;
    SET_GPR_U32(ctx, 31, 0x3299ECu);
    ctx->pc = 0x3299E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299E4u;
    // 0x3299e8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3299E4u, 0x3299ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299ECu;
label_3299ec:
    // 0x3299ec: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x3299ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x3299f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3299f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3299f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3299f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3299f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3299F8u;
    SET_GPR_U32(ctx, 31, 0x329A00u);
    ctx->pc = 0x3299FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299F8u;
    // 0x3299fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3299F8u, 0x329A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A00u;
label_329a00:
    // 0x329a00: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x329a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x329a04: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x329a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329a08: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329a08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329a0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329A0Cu;
    SET_GPR_U32(ctx, 31, 0x329A14u);
    ctx->pc = 0x329A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A0Cu;
    // 0x329a10: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329A0Cu, 0x329A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A14u;
label_329a14:
    // 0x329a14: 0x3a020008  xori        $v0, $s0, 0x8
    ctx->pc = 0x329a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)8);
    // 0x329a18: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x329a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329a1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329a1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329a20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329A20u;
    SET_GPR_U32(ctx, 31, 0x329A28u);
    ctx->pc = 0x329A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A20u;
    // 0x329a24: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329A20u, 0x329A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A28u;
label_329a28:
    // 0x329a28: 0x2404004a  addiu       $a0, $zero, 0x4A
    ctx->pc = 0x329a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x329a2c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x329a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329a30: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x329A30u;
    SET_GPR_U32(ctx, 31, 0x329A38u);
    ctx->pc = 0x329A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A30u;
    // 0x329a34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x329A30u, 0x329A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A38u;
label_329a38:
    // 0x329a38: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x329A38u;
    SET_GPR_U32(ctx, 31, 0x329A40u);
    ctx->pc = 0x329A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A38u;
    // 0x329a3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x329A38u, 0x329A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A40u;
label_329a40:
    // 0x329a40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x329a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x329a44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x329a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329a48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x329a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329a4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x329a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329a54: 0x3e00008  jr          $ra
    ctx->pc = 0x329A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A54u;
        // 0x329a58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329A5Cu;
    // 0x329a5c: 0x0  nop
    ctx->pc = 0x329a5cu;
    // NOP
    ctx->pc = 0x329a60u;
}
