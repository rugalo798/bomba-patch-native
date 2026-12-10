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

// Function: sub_00241550
// Address: 0x241550 - 0x2416e0
void sub_00241550_0x241550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241550_0x241550");
#endif

    switch (ctx->pc) {
        case 0x241620u: goto label_241620;
        case 0x241668u: goto label_241668;
        case 0x2416b4u: goto label_2416b4;
        case 0x2416bcu: goto label_2416bc;
        case 0x2416c8u: goto label_2416c8;
        default: break;
    }

    ctx->pc = 0x241550u;

    // 0x241550: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x241550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x241554: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x241554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x241558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24155c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24155cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x241560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241564: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x241564u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x241568: 0x8c48cab8  lw          $t0, -0x3548($v0)
    ctx->pc = 0x241568u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x38CAB8u));
    // 0x24156c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24156cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241570: 0x8c67cabc  lw          $a3, -0x3544($v1)
    ctx->pc = 0x241570u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x38CABCu));
    // 0x241574: 0x8d2bcadc  lw          $t3, -0x3524($t1)
    ctx->pc = 0x241574u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x38CADCu));
    // 0x241578: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x241578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x24157c: 0xafa80080  sw          $t0, 0x80($sp)
    ctx->pc = 0x24157cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
    // 0x241580: 0x8c46cac0  lw          $a2, -0x3540($v0)
    ctx->pc = 0x241580u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x38CAC0u));
    // 0x241584: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x241584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x241588: 0x8c65cac8  lw          $a1, -0x3538($v1)
    ctx->pc = 0x241588u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38CAC8u));
    // 0x24158c: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x24158cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x241590: 0x8d0acae0  lw          $t2, -0x3520($t0)
    ctx->pc = 0x241590u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x38CAE0u));
    // 0x241594: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x241594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241598: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x241598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x24159c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x24159cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2415a0: 0xafab0064  sw          $t3, 0x64($sp)
    ctx->pc = 0x2415a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 11));
    // 0x2415a4: 0x8ce7cae8  lw          $a3, -0x3518($a3)
    ctx->pc = 0x2415a4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x38CAE8u));
    // 0x2415a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2415a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2415ac: 0xafa60088  sw          $a2, 0x88($sp)
    ctx->pc = 0x2415acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 6));
    // 0x2415b0: 0x8c44cacc  lw          $a0, -0x3534($v0)
    ctx->pc = 0x2415b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38CACCu));
    // 0x2415b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2415b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2415b8: 0x8c63cad0  lw          $v1, -0x3530($v1)
    ctx->pc = 0x2415b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x38CAD0u));
    // 0x2415bc: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2415bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2415c0: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x2415c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x2415c4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x2415c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2415c8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2415c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2415cc: 0x8cc6caec  lw          $a2, -0x3514($a2)
    ctx->pc = 0x2415ccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x38CAECu));
    // 0x2415d0: 0x8ca5caf0  lw          $a1, -0x3510($a1)
    ctx->pc = 0x2415d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38CAF0u));
    // 0x2415d4: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x2415d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x2415d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2415d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2415dc: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x2415dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x2415e0: 0x8c4ccad8  lw          $t4, -0x3528($v0)
    ctx->pc = 0x2415e0u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x38CAD8u));
    // 0x2415e4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2415e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2415e8: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x2415e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x2415ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2415ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2415f0: 0x8c84caf8  lw          $a0, -0x3508($a0)
    ctx->pc = 0x2415f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38CAF8u));
    // 0x2415f4: 0x8c63cafc  lw          $v1, -0x3504($v1)
    ctx->pc = 0x2415f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x38CAFCu));
    // 0x2415f8: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x2415f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x2415fc: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x2415fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x241600: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x241600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x241604: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x241604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x241608: 0x8c42cb00  lw          $v0, -0x3500($v0)
    ctx->pc = 0x241608u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38CB00u));
    // 0x24160c: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x24160cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x241610: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x241610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x241614: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x241614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x241618: 0x11200008  beqz        $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x241618u;
    {
        const bool branch_taken_0x241618 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x24161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241618u;
        // 0x24161c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241618) {
            ctx->pc = 0x24163Cu;
            goto label_24163c;
        }
    }
    ctx->pc = 0x241620u;
label_241620:
    // 0x241620: 0xa1200000  sb          $zero, 0x0($t1)
    ctx->pc = 0x241620u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x241624: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x241624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x241628: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x241628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x24162c: 0x0  nop
    ctx->pc = 0x24162cu;
    // NOP
    // 0x241630: 0x0  nop
    ctx->pc = 0x241630u;
    // NOP
    // 0x241634: 0x1500fffa  bnez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241634u;
    {
        const bool branch_taken_0x241634 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x241634) {
            ctx->pc = 0x241620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241620;
        }
    }
    ctx->pc = 0x24163Cu;
label_24163c:
    // 0x24163c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x24163cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x241640: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x241640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x241644: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x241644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x241648: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x241648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24164c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x24164cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x241650: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x241650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x241654: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x241654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x241658: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x241658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x24165c: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x24165cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x241660: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x241660u;
    {
        const bool branch_taken_0x241660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x241664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241660u;
        // 0x241664: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241660) {
            ctx->pc = 0x241684u;
            goto label_241684;
        }
    }
    ctx->pc = 0x241668u;
label_241668:
    // 0x241668: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x241668u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24166c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x241670: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241674: 0x0  nop
    ctx->pc = 0x241674u;
    // NOP
    // 0x241678: 0x0  nop
    ctx->pc = 0x241678u;
    // NOP
    // 0x24167c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24167Cu;
    {
        const bool branch_taken_0x24167c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24167c) {
            ctx->pc = 0x241668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241668;
        }
    }
    ctx->pc = 0x241684u;
label_241684:
    // 0x241684: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x241684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x241688: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x241688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24168c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x24168cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x241690: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x241690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x241694: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x241694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x241698: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x241698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24169c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x24169cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2416a0: 0xac43c570  sw          $v1, -0x3A90($v0)
    ctx->pc = 0x2416a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x51C570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51C570u, _value); } while (0);
    // 0x2416a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2416a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2416a8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2416a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2416ac: 0xc09784c  jal         func_25E130
    ctx->pc = 0x2416ACu;
    SET_GPR_U32(ctx, 31, 0x2416B4u);
    ctx->pc = 0x2416B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416ACu;
    // 0x2416b0: 0xac43c574  sw          $v1, -0x3A8C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E130u, 0x2416ACu, 0x2416B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416B4u;
label_2416b4:
    // 0x2416b4: 0xc06d55c  jal         func_1B5570
    ctx->pc = 0x2416B4u;
    SET_GPR_U32(ctx, 31, 0x2416BCu);
    ctx->pc = 0x2416B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416B4u;
    // 0x2416b8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5570u, 0x2416B4u, 0x2416BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416BCu;
label_2416bc:
    // 0x2416bc: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x2416bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x2416c0: 0xc06d56c  jal         func_1B55B0
    ctx->pc = 0x2416C0u;
    SET_GPR_U32(ctx, 31, 0x2416C8u);
    ctx->pc = 0x2416C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416C0u;
    // 0x2416c4: 0x2484c570  addiu       $a0, $a0, -0x3A90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55B0u, 0x2416C0u, 0x2416C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416C8u;
label_2416c8:
    // 0x2416c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2416c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2416cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2416ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2416d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2416D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2416D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416D0u;
        // 0x2416d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2416D8u;
    // 0x2416d8: 0x0  nop
    ctx->pc = 0x2416d8u;
    // NOP
    // 0x2416dc: 0x0  nop
    ctx->pc = 0x2416dcu;
    // NOP
    ctx->pc = 0x2416e0u;
}
