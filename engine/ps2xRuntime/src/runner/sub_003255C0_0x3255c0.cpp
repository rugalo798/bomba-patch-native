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

// Function: sub_003255C0
// Address: 0x3255c0 - 0x3256d0
void sub_003255C0_0x3255c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003255C0_0x3255c0");
#endif

    switch (ctx->pc) {
        case 0x3255f0u: goto label_3255f0;
        case 0x32560cu: goto label_32560c;
        case 0x32561cu: goto label_32561c;
        case 0x325640u: goto label_325640;
        case 0x32565cu: goto label_32565c;
        case 0x325670u: goto label_325670;
        case 0x32568cu: goto label_32568c;
        case 0x32569cu: goto label_32569c;
        case 0x3256a4u: goto label_3256a4;
        case 0x3256b0u: goto label_3256b0;
        case 0x3256b8u: goto label_3256b8;
        default: break;
    }

    ctx->pc = 0x3255c0u;

    // 0x3255c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3255c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3255c4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3255c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x3255c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3255c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3255cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3255ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3255d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3255d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3255d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3255d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3255d8: 0x9063cdf0  lbu         $v1, -0x3210($v1)
    ctx->pc = 0x3255d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5CCDF0u));
    // 0x3255dc: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x3255dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x3255e0: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x3255E0u;
    {
        const bool branch_taken_0x3255e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3255E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3255E0u;
        // 0x3255e4: 0x2610cdf0  addiu       $s0, $s0, -0x3210 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3255e0) {
            ctx->pc = 0x3256B8u;
            goto label_3256b8;
        }
    }
    ctx->pc = 0x3255E8u;
    // 0x3255e8: 0xc089954  jal         func_226550
    ctx->pc = 0x3255E8u;
    SET_GPR_U32(ctx, 31, 0x3255F0u);
    ctx->pc = 0x3255ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3255E8u;
    // 0x3255ec: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x3255E8u, 0x3255F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3255F0u;
label_3255f0:
    // 0x3255f0: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x3255f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x3255f4: 0x24510044  addiu       $s1, $v0, 0x44
    ctx->pc = 0x3255f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x3255f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3255f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3255fc: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3255FCu;
    {
        const bool branch_taken_0x3255fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3255fc) {
            ctx->pc = 0x325600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3255FCu;
            // 0x325600: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3256A4u;
            goto label_3256a4;
        }
    }
    ctx->pc = 0x325604u;
    // 0x325604: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x325604u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
    // 0x325608: 0x93a7004f  lbu         $a3, 0x4F($sp)
    ctx->pc = 0x325608u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
label_32560c:
    // 0x32560c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32560cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325610: 0x26050be4  addiu       $a1, $s0, 0xBE4
    ctx->pc = 0x325610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3044));
    // 0x325614: 0xc0c2dfc  jal         func_30B7F0
    ctx->pc = 0x325614u;
    SET_GPR_U32(ctx, 31, 0x32561Cu);
    ctx->pc = 0x325618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325614u;
    // 0x325618: 0x26060c2c  addiu       $a2, $s0, 0xC2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B7F0u, 0x325614u, 0x32561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32561Cu;
label_32561c:
    // 0x32561c: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x32561cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325620: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x325620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x325624: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x325624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x325628: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x325628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x32562c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x32562cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x325630: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x325630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325634: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x325638: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325638u;
    SET_GPR_U32(ctx, 31, 0x325640u);
    ctx->pc = 0x32563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325638u;
    // 0x32563c: 0x2445004c  addiu       $a1, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325638u, 0x325640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325640u;
label_325640:
    // 0x325640: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x325640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325644: 0x2624046c  addiu       $a0, $s1, 0x46C
    ctx->pc = 0x325644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x325648: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x325648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32564c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32564cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325650: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x325654: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325654u;
    SET_GPR_U32(ctx, 31, 0x32565Cu);
    ctx->pc = 0x325658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325654u;
    // 0x325658: 0x244508e0  addiu       $a1, $v0, 0x8E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325654u, 0x32565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32565Cu;
label_32565c:
    // 0x32565c: 0x93a7004f  lbu         $a3, 0x4F($sp)
    ctx->pc = 0x32565cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325660: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x325660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325664: 0x26050be4  addiu       $a1, $s0, 0xBE4
    ctx->pc = 0x325664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3044));
    // 0x325668: 0xc0c2cb0  jal         func_30B2C0
    ctx->pc = 0x325668u;
    SET_GPR_U32(ctx, 31, 0x325670u);
    ctx->pc = 0x32566Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325668u;
    // 0x32566c: 0x26060c2c  addiu       $a2, $s0, 0xC2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30B2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B2C0u, 0x325668u, 0x325670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325670u;
label_325670:
    // 0x325670: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x325670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x325674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325678: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x325678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x32567c: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x32567cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x325680: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x325684: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325684u;
    SET_GPR_U32(ctx, 31, 0x32568Cu);
    ctx->pc = 0x325688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325684u;
    // 0x325688: 0x244500c4  addiu       $a1, $v0, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325684u, 0x32568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32568Cu;
label_32568c:
    // 0x32568c: 0x2624043c  addiu       $a0, $s1, 0x43C
    ctx->pc = 0x32568cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1084));
    // 0x325690: 0x26450a5c  addiu       $a1, $s2, 0xA5C
    ctx->pc = 0x325690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2652));
    // 0x325694: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325694u;
    SET_GPR_U32(ctx, 31, 0x32569Cu);
    ctx->pc = 0x325698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325694u;
    // 0x325698: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325694u, 0x32569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32569Cu;
label_32569c:
    // 0x32569c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32569Cu;
    {
        const bool branch_taken_0x32569c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3256A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32569Cu;
        // 0x3256a0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32569c) {
            ctx->pc = 0x3256BCu;
            goto label_3256bc;
        }
    }
    ctx->pc = 0x3256A4u;
label_3256a4:
    // 0x3256a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3256a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3256a8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3256A8u;
    SET_GPR_U32(ctx, 31, 0x3256B0u);
    ctx->pc = 0x3256ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3256A8u;
    // 0x3256ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3256A8u, 0x3256B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3256B0u;
label_3256b0:
    // 0x3256b0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x3256B0u;
    {
        const bool branch_taken_0x3256b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3256B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3256B0u;
        // 0x3256b4: 0x93a7004f  lbu         $a3, 0x4F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3256b0) {
            ctx->pc = 0x32560Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32560c;
        }
    }
    ctx->pc = 0x3256B8u;
label_3256b8:
    // 0x3256b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3256b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3256bc:
    // 0x3256bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3256bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3256c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3256c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3256c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3256c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3256c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3256C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3256CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3256C8u;
        // 0x3256cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3256C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3256D0u;
}
