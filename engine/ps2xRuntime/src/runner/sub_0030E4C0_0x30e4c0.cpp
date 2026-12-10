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

// Function: sub_0030E4C0
// Address: 0x30e4c0 - 0x30e5e0
void sub_0030E4C0_0x30e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E4C0_0x30e4c0");
#endif

    switch (ctx->pc) {
        case 0x30e4ecu: goto label_30e4ec;
        case 0x30e4f8u: goto label_30e4f8;
        case 0x30e508u: goto label_30e508;
        case 0x30e518u: goto label_30e518;
        case 0x30e528u: goto label_30e528;
        case 0x30e538u: goto label_30e538;
        case 0x30e568u: goto label_30e568;
        case 0x30e598u: goto label_30e598;
        case 0x30e5a8u: goto label_30e5a8;
        case 0x30e5bcu: goto label_30e5bc;
        case 0x30e5c4u: goto label_30e5c4;
        default: break;
    }

    ctx->pc = 0x30e4c0u;

    // 0x30e4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30e4c4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30e4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30e4c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x30e4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x30e4cc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x30e4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x30e4d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30e4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30e4d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30e4d8: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x30e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30e4dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30e4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e4e0: 0x24510074  addiu       $s1, $v0, 0x74
    ctx->pc = 0x30e4e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x30e4e4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30E4E4u;
    SET_GPR_U32(ctx, 31, 0x30E4ECu);
    ctx->pc = 0x30E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4E4u;
    // 0x30e4e8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30E4E4u, 0x30E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4ECu;
label_30e4ec:
    // 0x30e4ec: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x30e4ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30e4f0: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30E4F0u;
    SET_GPR_U32(ctx, 31, 0x30E4F8u);
    ctx->pc = 0x30E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4F0u;
    // 0x30e4f4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30E4F0u, 0x30E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4F8u;
label_30e4f8:
    // 0x30e4f8: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x30e4f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30e4fc: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x30e4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x30e500: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30E500u;
    SET_GPR_U32(ctx, 31, 0x30E508u);
    ctx->pc = 0x30E504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E500u;
    // 0x30e504: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30E500u, 0x30E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E508u;
label_30e508:
    // 0x30e508: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30e508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e50c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30e50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30e510: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30E510u;
    SET_GPR_U32(ctx, 31, 0x30E518u);
    ctx->pc = 0x30E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E510u;
    // 0x30e514: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30E510u, 0x30E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E518u;
label_30e518:
    // 0x30e518: 0xc7ac004c  lwc1        $f12, 0x4C($sp)
    ctx->pc = 0x30e518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30e51c: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x30e51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30e520: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30E520u;
    SET_GPR_U32(ctx, 31, 0x30E528u);
    ctx->pc = 0x30E524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E520u;
    // 0x30e524: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30E520u, 0x30E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E528u;
label_30e528:
    // 0x30e528: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x30e528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30e52c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e530: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E530u;
    SET_GPR_U32(ctx, 31, 0x30E538u);
    ctx->pc = 0x30E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E530u;
    // 0x30e534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E530u, 0x30E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E538u;
label_30e538:
    // 0x30e538: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x30e538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30e53c: 0x3c0245e8  lui         $v0, 0x45E8
    ctx->pc = 0x30e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17896 << 16));
    // 0x30e540: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x30e540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x30e544: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e548: 0x0  nop
    ctx->pc = 0x30e548u;
    // NOP
    // 0x30e54c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30e54cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e550: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30E550u;
    {
        const bool branch_taken_0x30e550 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E550u;
        // 0x30e554: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e550) {
            ctx->pc = 0x30E55Cu;
            goto label_30e55c;
        }
    }
    ctx->pc = 0x30E558u;
    // 0x30e558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e55c:
    // 0x30e55c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e560: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E560u;
    SET_GPR_U32(ctx, 31, 0x30E568u);
    ctx->pc = 0x30E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E560u;
    // 0x30e564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E560u, 0x30E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E568u;
label_30e568:
    // 0x30e568: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x30e568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30e56c: 0x3c0245e8  lui         $v0, 0x45E8
    ctx->pc = 0x30e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17896 << 16));
    // 0x30e570: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x30e570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x30e574: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e578: 0x0  nop
    ctx->pc = 0x30e578u;
    // NOP
    // 0x30e57c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30e57cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e580: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30E580u;
    {
        const bool branch_taken_0x30e580 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E580u;
        // 0x30e584: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e580) {
            ctx->pc = 0x30E58Cu;
            goto label_30e58c;
        }
    }
    ctx->pc = 0x30E588u;
    // 0x30e588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e58c:
    // 0x30e58c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e590: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E590u;
    SET_GPR_U32(ctx, 31, 0x30E598u);
    ctx->pc = 0x30E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E590u;
    // 0x30e594: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E590u, 0x30E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E598u;
label_30e598:
    // 0x30e598: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x30e598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30e59c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x30e59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30e5a0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30E5A0u;
    SET_GPR_U32(ctx, 31, 0x30E5A8u);
    ctx->pc = 0x30E5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E5A0u;
    // 0x30e5a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30E5A0u, 0x30E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E5A8u;
label_30e5a8:
    // 0x30e5a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30E5A8u;
    {
        const bool branch_taken_0x30e5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e5a8) {
            ctx->pc = 0x30E5BCu;
            goto label_30e5bc;
        }
    }
    ctx->pc = 0x30E5B0u;
    // 0x30e5b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30e5b4: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30E5B4u;
    SET_GPR_U32(ctx, 31, 0x30E5BCu);
    ctx->pc = 0x30E5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E5B4u;
    // 0x30e5b8: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30E5B4u, 0x30E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E5BCu;
label_30e5bc:
    // 0x30e5bc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30E5BCu;
    SET_GPR_U32(ctx, 31, 0x30E5C4u);
    ctx->pc = 0x30E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E5BCu;
    // 0x30e5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30E5BCu, 0x30E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E5C4u;
label_30e5c4:
    // 0x30e5c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30e5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30e5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30e5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e5d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x30E5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5D4u;
        // 0x30e5d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E5DCu;
    // 0x30e5dc: 0x0  nop
    ctx->pc = 0x30e5dcu;
    // NOP
    ctx->pc = 0x30e5e0u;
}
