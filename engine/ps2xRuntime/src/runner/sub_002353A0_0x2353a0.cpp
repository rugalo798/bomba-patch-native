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

// Function: sub_002353A0
// Address: 0x2353a0 - 0x2354f0
void sub_002353A0_0x2353a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002353A0_0x2353a0");
#endif

    switch (ctx->pc) {
        case 0x2353d4u: goto label_2353d4;
        case 0x2353e8u: goto label_2353e8;
        case 0x2353f0u: goto label_2353f0;
        case 0x2353f8u: goto label_2353f8;
        case 0x23540cu: goto label_23540c;
        case 0x235414u: goto label_235414;
        case 0x23541cu: goto label_23541c;
        case 0x235430u: goto label_235430;
        case 0x235438u: goto label_235438;
        case 0x235440u: goto label_235440;
        case 0x23544cu: goto label_23544c;
        case 0x235454u: goto label_235454;
        case 0x23545cu: goto label_23545c;
        case 0x235474u: goto label_235474;
        case 0x235494u: goto label_235494;
        case 0x2354b0u: goto label_2354b0;
        case 0x2354b8u: goto label_2354b8;
        case 0x2354c4u: goto label_2354c4;
        case 0x2354d0u: goto label_2354d0;
        case 0x2354d8u: goto label_2354d8;
        default: break;
    }

    ctx->pc = 0x2353a0u;

    // 0x2353a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2353a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2353a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2353a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2353a8: 0x8f8380f8  lw          $v1, -0x7F08($gp)
    ctx->pc = 0x2353a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934776)));
    // 0x2353ac: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x2353acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2353b0: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x2353B0u;
    {
        const bool branch_taken_0x2353b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2353b0) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x2353B8u;
    // 0x2353b8: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2353b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2353bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2353bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2353c0: 0x248498a0  addiu       $a0, $a0, -0x6760
    ctx->pc = 0x2353c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940832));
    // 0x2353c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2353c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2353c8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2353c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2353cc: 0x600008  jr          $v1
    ctx->pc = 0x2353CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2353D4u: goto label_2353d4;
            case 0x2353F8u: goto label_2353f8;
            case 0x23541Cu: goto label_23541c;
            case 0x235440u: goto label_235440;
            case 0x23545Cu: goto label_23545c;
            case 0x2354B8u: goto label_2354b8;
            case 0x2354D8u: goto label_2354d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2353CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2353D4u;
label_2353d4:
    // 0x2353d4: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x2353d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x2353d8: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2353D8u;
    {
        const bool branch_taken_0x2353d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2353d8) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x2353E0u;
    // 0x2353e0: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x2353E0u;
    SET_GPR_U32(ctx, 31, 0x2353E8u);
    ctx->pc = 0x2353E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2353E0u;
    // 0x2353e4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x2353E0u, 0x2353E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2353E8u;
label_2353e8:
    // 0x2353e8: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x2353E8u;
    SET_GPR_U32(ctx, 31, 0x2353F0u);
    ctx->pc = 0x2353ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2353E8u;
    // 0x2353ec: 0x27849d78  addiu       $a0, $gp, -0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x2353E8u, 0x2353F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2353F0u;
label_2353f0:
    // 0x2353f0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2353F0u;
    {
        const bool branch_taken_0x2353f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2353F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353F0u;
        // 0x2353f4: 0xaf8080f8  sw          $zero, -0x7F08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2353f0) {
            ctx->pc = 0x2354DCu;
            goto label_2354dc;
        }
    }
    ctx->pc = 0x2353F8u;
label_2353f8:
    // 0x2353f8: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x2353f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x2353fc: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2353FCu;
    {
        const bool branch_taken_0x2353fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2353fc) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x235404u;
    // 0x235404: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x235404u;
    SET_GPR_U32(ctx, 31, 0x23540Cu);
    ctx->pc = 0x235408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235404u;
    // 0x235408: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x235404u, 0x23540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23540Cu;
label_23540c:
    // 0x23540c: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x23540Cu;
    SET_GPR_U32(ctx, 31, 0x235414u);
    ctx->pc = 0x235410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23540Cu;
    // 0x235410: 0x27849d78  addiu       $a0, $gp, -0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x23540Cu, 0x235414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235414u;
label_235414:
    // 0x235414: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x235414u;
    {
        const bool branch_taken_0x235414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235414) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x23541Cu;
label_23541c:
    // 0x23541c: 0x8f839d78  lw          $v1, -0x6288($gp)
    ctx->pc = 0x23541cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235420: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x235420u;
    {
        const bool branch_taken_0x235420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x235420) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x235428u;
    // 0x235428: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x235428u;
    SET_GPR_U32(ctx, 31, 0x235430u);
    ctx->pc = 0x23542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235428u;
    // 0x23542c: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x235428u, 0x235430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235430u;
label_235430:
    // 0x235430: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x235430u;
    SET_GPR_U32(ctx, 31, 0x235438u);
    ctx->pc = 0x235434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235430u;
    // 0x235434: 0x27849d78  addiu       $a0, $gp, -0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x235430u, 0x235438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235438u;
label_235438:
    // 0x235438: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x235438u;
    {
        const bool branch_taken_0x235438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235438) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x235440u;
label_235440:
    // 0x235440: 0x8f829d78  lw          $v0, -0x6288($gp)
    ctx->pc = 0x235440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x235444: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x235444u;
    SET_GPR_U32(ctx, 31, 0x23544Cu);
    ctx->pc = 0x235448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235444u;
    // 0x235448: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x235444u, 0x23544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23544Cu;
label_23544c:
    // 0x23544c: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x23544Cu;
    SET_GPR_U32(ctx, 31, 0x235454u);
    ctx->pc = 0x235450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23544Cu;
    // 0x235450: 0x27849d78  addiu       $a0, $gp, -0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x23544Cu, 0x235454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235454u;
label_235454:
    // 0x235454: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x235454u;
    {
        const bool branch_taken_0x235454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235454) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x23545Cu;
label_23545c:
    // 0x23545c: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23545cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235460: 0x8c65bd60  lw          $a1, -0x42A0($v1)
    ctx->pc = 0x235460u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x51BD60u));
    // 0x235464: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x235464u;
    {
        const bool branch_taken_0x235464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x235464) {
            ctx->pc = 0x23547Cu;
            goto label_23547c;
        }
    }
    ctx->pc = 0x23546Cu;
    // 0x23546c: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x23546Cu;
    SET_GPR_U32(ctx, 31, 0x235474u);
    ctx->pc = 0x235470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23546Cu;
    // 0x235470: 0x8f849d44  lw          $a0, -0x62BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x23546Cu, 0x235474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235474u;
label_235474:
    // 0x235474: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x235474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235478: 0xac60bd60  sw          $zero, -0x42A0($v1)
    ctx->pc = 0x235478u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BD60u, _value); } while (0);
label_23547c:
    // 0x23547c: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23547cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235480: 0x8c65bd64  lw          $a1, -0x429C($v1)
    ctx->pc = 0x235480u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x51BD64u));
    // 0x235484: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x235484u;
    {
        const bool branch_taken_0x235484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x235484) {
            ctx->pc = 0x23549Cu;
            goto label_23549c;
        }
    }
    ctx->pc = 0x23548Cu;
    // 0x23548c: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x23548Cu;
    SET_GPR_U32(ctx, 31, 0x235494u);
    ctx->pc = 0x235490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23548Cu;
    // 0x235490: 0x8f849d44  lw          $a0, -0x62BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x23548Cu, 0x235494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235494u;
label_235494:
    // 0x235494: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x235494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235498: 0xac60bd64  sw          $zero, -0x429C($v1)
    ctx->pc = 0x235498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BD64u, _value); } while (0);
label_23549c:
    // 0x23549c: 0x8f849d44  lw          $a0, -0x62BC($gp)
    ctx->pc = 0x23549cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942020)));
    // 0x2354a0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2354A0u;
    {
        const bool branch_taken_0x2354a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2354a0) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x2354A8u;
    // 0x2354a8: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2354A8u;
    SET_GPR_U32(ctx, 31, 0x2354B0u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2354A8u, 0x2354B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354B0u;
label_2354b0:
    // 0x2354b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2354B0u;
    {
        const bool branch_taken_0x2354b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2354B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354B0u;
        // 0x2354b4: 0xaf809d44  sw          $zero, -0x62BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942020), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2354b0) {
            ctx->pc = 0x2354D8u;
            goto label_2354d8;
        }
    }
    ctx->pc = 0x2354B8u;
label_2354b8:
    // 0x2354b8: 0x24040137  addiu       $a0, $zero, 0x137
    ctx->pc = 0x2354b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
    // 0x2354bc: 0xc222804  jal         func_88A010
    ctx->pc = 0x2354BCu;
    SET_GPR_U32(ctx, 31, 0x2354C4u);
    ctx->pc = 0x2354C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354BCu;
    // 0x2354c0: 0x24054fef  addiu       $a1, $zero, 0x4FEF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20463));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x2354BCu, 0x2354C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354C4u;
label_2354c4:
    // 0x2354c4: 0x8f829d78  lw          $v0, -0x6288($gp)
    ctx->pc = 0x2354c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942072)));
    // 0x2354c8: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x2354C8u;
    SET_GPR_U32(ctx, 31, 0x2354D0u);
    ctx->pc = 0x2354CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354C8u;
    // 0x2354cc: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x2354C8u, 0x2354D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354D0u;
label_2354d0:
    // 0x2354d0: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x2354D0u;
    SET_GPR_U32(ctx, 31, 0x2354D8u);
    ctx->pc = 0x2354D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354D0u;
    // 0x2354d4: 0x27849d78  addiu       $a0, $gp, -0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x2354D0u, 0x2354D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354D8u;
label_2354d8:
    // 0x2354d8: 0xaf8080f8  sw          $zero, -0x7F08($gp)
    ctx->pc = 0x2354d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934776), GPR_U32(ctx, 0));
label_2354dc:
    // 0x2354dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2354dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2354e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2354E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2354E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354E0u;
        // 0x2354e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2354E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2354E8u;
    // 0x2354e8: 0x0  nop
    ctx->pc = 0x2354e8u;
    // NOP
    // 0x2354ec: 0x0  nop
    ctx->pc = 0x2354ecu;
    // NOP
    ctx->pc = 0x2354f0u;
}
