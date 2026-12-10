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

// Function: sub_00155530
// Address: 0x155530 - 0x155630
void sub_00155530_0x155530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155530_0x155530");
#endif

    switch (ctx->pc) {
        case 0x155608u: goto label_155608;
        default: break;
    }

    ctx->pc = 0x155530u;

    // 0x155530: 0x28a50010  slti        $a1, $a1, 0x10
    ctx->pc = 0x155530u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155534: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x155534u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155538: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x155538u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15553c: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x15553Cu;
    {
        const bool branch_taken_0x15553c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x155540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15553Cu;
        // 0x155540: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15553c) {
            ctx->pc = 0x155628u;
            goto label_155628;
        }
    }
    ctx->pc = 0x155544u;
    // 0x155544: 0x91830000  lbu         $v1, 0x0($t4)
    ctx->pc = 0x155544u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155548: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x155548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x15554c: 0x91840001  lbu         $a0, 0x1($t4)
    ctx->pc = 0x15554cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x155550: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155554: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155558: 0x14850033  bne         $a0, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x155558u;
    {
        const bool branch_taken_0x155558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x15555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155558u;
        // 0x15555c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155558) {
            ctx->pc = 0x155628u;
            goto label_155628;
        }
    }
    ctx->pc = 0x155560u;
    // 0x155560: 0x91830002  lbu         $v1, 0x2($t4)
    ctx->pc = 0x155560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x155564: 0x91820003  lbu         $v0, 0x3($t4)
    ctx->pc = 0x155564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x155568: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x15556c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15556cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x155570: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x155570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x155574: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x155574u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x155578: 0x91830004  lbu         $v1, 0x4($t4)
    ctx->pc = 0x155578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x15557c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x15557cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x155580: 0x91820005  lbu         $v0, 0x5($t4)
    ctx->pc = 0x155580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 5)));
    // 0x155584: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x155584u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x155588: 0x91830006  lbu         $v1, 0x6($t4)
    ctx->pc = 0x155588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 6)));
    // 0x15558c: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x15558cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x155590: 0x91840007  lbu         $a0, 0x7($t4)
    ctx->pc = 0x155590u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 7)));
    // 0x155594: 0xa1440000  sb          $a0, 0x0($t2)
    ctx->pc = 0x155594u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x155598: 0x91820008  lbu         $v0, 0x8($t4)
    ctx->pc = 0x155598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x15559c: 0x9183000a  lbu         $v1, 0xA($t4)
    ctx->pc = 0x15559cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x1555a0: 0x91840009  lbu         $a0, 0x9($t4)
    ctx->pc = 0x1555a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 9)));
    // 0x1555a4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1555a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1555a8: 0x9185000b  lbu         $a1, 0xB($t4)
    ctx->pc = 0x1555a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 11)));
    // 0x1555ac: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1555acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1555b0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1555b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1555b4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1555b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1555b8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1555b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1555bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1555bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1555c0: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x1555c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x1555c4: 0x9183000d  lbu         $v1, 0xD($t4)
    ctx->pc = 0x1555c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 13)));
    // 0x1555c8: 0x9182000c  lbu         $v0, 0xC($t4)
    ctx->pc = 0x1555c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1555cc: 0x9184000e  lbu         $a0, 0xE($t4)
    ctx->pc = 0x1555ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x1555d0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1555d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1555d4: 0x9185000f  lbu         $a1, 0xF($t4)
    ctx->pc = 0x1555d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 15)));
    // 0x1555d8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1555d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1555dc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1555dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1555e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1555e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1555e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1555e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1555e8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1555e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1555ec: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1555ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1555f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1555f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1555f4: 0x81080000  lb          $t0, 0x0($t0)
    ctx->pc = 0x1555f4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1555f8: 0x55000003  bnel        $t0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1555F8u;
    {
        const bool branch_taken_0x1555f8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1555f8) {
            ctx->pc = 0x1555FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1555F8u;
            // 0x1555fc: 0x81220000  lb          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155608u;
            goto label_155608;
        }
    }
    ctx->pc = 0x155600u;
    // 0x155600: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x155600u;
    {
        const bool branch_taken_0x155600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155600u;
        // 0x155604: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155600) {
            ctx->pc = 0x155624u;
            goto label_155624;
        }
    }
    ctx->pc = 0x155608u;
label_155608:
    // 0x155608: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x155608u;
    {
        const bool branch_taken_0x155608 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x155608) {
            ctx->pc = 0x15560Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155608u;
            // 0x15560c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x155610u;
            goto label_155610;
        }
    }
    ctx->pc = 0x155610u;
label_155610:
    // 0x155610: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155614: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x155614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x155618: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x155618u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x15561c: 0x1012  mflo        $v0
    ctx->pc = 0x15561cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x155620: 0xada20000  sw          $v0, 0x0($t5)
    ctx->pc = 0x155620u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
label_155624:
    // 0x155624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x155624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_155628:
    // 0x155628: 0x3e00008  jr          $ra
    ctx->pc = 0x155628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155630u;
}
