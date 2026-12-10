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

// Function: sub_00261410
// Address: 0x261410 - 0x261600
void sub_00261410_0x261410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261410_0x261410");
#endif

    switch (ctx->pc) {
        case 0x261454u: goto label_261454;
        case 0x261460u: goto label_261460;
        case 0x261498u: goto label_261498;
        case 0x2614e8u: goto label_2614e8;
        case 0x2614f0u: goto label_2614f0;
        case 0x261500u: goto label_261500;
        case 0x261540u: goto label_261540;
        case 0x261558u: goto label_261558;
        case 0x261568u: goto label_261568;
        case 0x261580u: goto label_261580;
        case 0x261588u: goto label_261588;
        case 0x261590u: goto label_261590;
        case 0x2615a8u: goto label_2615a8;
        case 0x2615d0u: goto label_2615d0;
        case 0x2615dcu: goto label_2615dc;
        default: break;
    }

    ctx->pc = 0x261410u;

    // 0x261410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x261410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x261414: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x261414u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x261418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x261418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26141c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26141cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x261420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x261424: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x261428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26142c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x26142cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261430: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x261430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x261434: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x261434u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261438: 0x9067235b  lbu         $a3, 0x235B($v1)
    ctx->pc = 0x261438u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x26143c: 0x2529dd68  addiu       $t1, $t1, -0x2298
    ctx->pc = 0x26143cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958440));
    // 0x261440: 0x9046235c  lbu         $a2, 0x235C($v0)
    ctx->pc = 0x261440u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x261444: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x261444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x261448: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x261448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26144c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26144cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261450: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x261450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_261454:
    // 0x261454: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x261454u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261458: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x261458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26145c: 0x0  nop
    ctx->pc = 0x26145cu;
    // NOP
label_261460:
    // 0x261460: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x261460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x261464: 0x15830004  bne         $t4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x261464u;
    {
        const bool branch_taken_0x261464 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 3));
        if (branch_taken_0x261464) {
            ctx->pc = 0x261478u;
            goto label_261478;
        }
    }
    ctx->pc = 0x26146Cu;
    // 0x26146c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26146Cu;
    {
        const bool branch_taken_0x26146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26146c) {
            ctx->pc = 0x2614A8u;
            goto label_2614a8;
        }
    }
    ctx->pc = 0x261474u;
    // 0x261474: 0x0  nop
    ctx->pc = 0x261474u;
    // NOP
label_261478:
    // 0x261478: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x261478u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x26147c: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x26147cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261480: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x261480u;
    {
        const bool branch_taken_0x261480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x261484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261480u;
        // 0x261484: 0x25080028  addiu       $t0, $t0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261480) {
            ctx->pc = 0x261460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261460;
        }
    }
    ctx->pc = 0x261488u;
    // 0x261488: 0x14ec0003  bne         $a3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x261488u;
    {
        const bool branch_taken_0x261488 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 12));
        if (branch_taken_0x261488) {
            ctx->pc = 0x261498u;
            goto label_261498;
        }
    }
    ctx->pc = 0x261490u;
    // 0x261490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x261490u;
    {
        const bool branch_taken_0x261490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261490u;
        // 0x261494: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261490) {
            ctx->pc = 0x2614A8u;
            goto label_2614a8;
        }
    }
    ctx->pc = 0x261498u;
label_261498:
    // 0x261498: 0x54cc0003  bnel        $a2, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x261498u;
    {
        const bool branch_taken_0x261498 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 12));
        if (branch_taken_0x261498) {
            ctx->pc = 0x26149Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261498u;
            // 0x26149c: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2614A8u;
            goto label_2614a8;
        }
    }
    ctx->pc = 0x2614A0u;
    // 0x2614a0: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x2614a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2614a4: 0x0  nop
    ctx->pc = 0x2614a4u;
    // NOP
label_2614a8:
    // 0x2614a8: 0x5400005  bltz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2614A8u;
    {
        const bool branch_taken_0x2614a8 = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x2614a8) {
            ctx->pc = 0x2614C0u;
            goto label_2614c0;
        }
    }
    ctx->pc = 0x2614B0u;
    // 0x2614b0: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2614b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2614b4: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x2614b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x2614b8: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x2614b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x2614bc: 0x0  nop
    ctx->pc = 0x2614bcu;
    // NOP
label_2614c0:
    // 0x2614c0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x2614c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2614c4: 0x29830008  slti        $v1, $t4, 0x8
    ctx->pc = 0x2614c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2614c8: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2614C8u;
    {
        const bool branch_taken_0x2614c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614C8u;
        // 0x2614cc: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614c8) {
            ctx->pc = 0x261454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261454;
        }
    }
    ctx->pc = 0x2614D0u;
    // 0x2614d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2614d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2614d4: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x2614d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x2614d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2614d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2614dc: 0xa44b1238  sh          $t3, 0x1238($v0)
    ctx->pc = 0x2614dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x391238u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x391238u, _value); } while (0);
    // 0x2614e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2614e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2614e4: 0x26101220  addiu       $s0, $s0, 0x1220
    ctx->pc = 0x2614e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4640));
label_2614e8:
    // 0x2614e8: 0xc06def0  jal         func_1B7BC0
    ctx->pc = 0x2614E8u;
    SET_GPR_U32(ctx, 31, 0x2614F0u);
    ctx->pc = 0x2614ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614E8u;
    // 0x2614ec: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BC0u, 0x2614E8u, 0x2614F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614F0u;
label_2614f0:
    // 0x2614f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2614f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2614f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2614f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2614f8: 0x24632200  addiu       $v1, $v1, 0x2200
    ctx->pc = 0x2614f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8704));
    // 0x2614fc: 0x0  nop
    ctx->pc = 0x2614fcu;
    // NOP
label_261500:
    // 0x261500: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x261500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x261504: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x261504u;
    {
        const bool branch_taken_0x261504 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x261504) {
            ctx->pc = 0x261518u;
            goto label_261518;
        }
    }
    ctx->pc = 0x26150Cu;
    // 0x26150c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x26150Cu;
    {
        const bool branch_taken_0x26150c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26150c) {
            ctx->pc = 0x261558u;
            goto label_261558;
        }
    }
    ctx->pc = 0x261514u;
    // 0x261514: 0x0  nop
    ctx->pc = 0x261514u;
    // NOP
label_261518:
    // 0x261518: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x261518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26151c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x26151cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261520: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x261520u;
    {
        const bool branch_taken_0x261520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261520u;
        // 0x261524: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261520) {
            ctx->pc = 0x261500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261500;
        }
    }
    ctx->pc = 0x261528u;
    // 0x261528: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26152c: 0x9042235b  lbu         $v0, 0x235B($v0)
    ctx->pc = 0x26152cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x261530: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x261530u;
    {
        const bool branch_taken_0x261530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x261530) {
            ctx->pc = 0x261540u;
            goto label_261540;
        }
    }
    ctx->pc = 0x261538u;
    // 0x261538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x261538u;
    {
        const bool branch_taken_0x261538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261538u;
        // 0x26153c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261538) {
            ctx->pc = 0x261558u;
            goto label_261558;
        }
    }
    ctx->pc = 0x261540u;
label_261540:
    // 0x261540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261544: 0x9042235c  lbu         $v0, 0x235C($v0)
    ctx->pc = 0x261544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x261548: 0x1452000f  bne         $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x261548u;
    {
        const bool branch_taken_0x261548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x261548) {
            ctx->pc = 0x261588u;
            goto label_261588;
        }
    }
    ctx->pc = 0x261550u;
    // 0x261550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261554: 0x0  nop
    ctx->pc = 0x261554u;
    // NOP
label_261558:
    // 0x261558: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x261558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26155c: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26155Cu;
    {
        const bool branch_taken_0x26155c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x26155c) {
            ctx->pc = 0x261590u;
            goto label_261590;
        }
    }
    ctx->pc = 0x261564u;
    // 0x261564: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x261564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_261568:
    // 0x261568: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x261568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x26156c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x26156cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261570: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x261570u;
    {
        const bool branch_taken_0x261570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261570u;
        // 0x261574: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261570) {
            ctx->pc = 0x2614E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2614e8;
        }
    }
    ctx->pc = 0x261578u;
    // 0x261578: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x261578u;
    {
        const bool branch_taken_0x261578 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x261578) {
            ctx->pc = 0x2615B8u;
            goto label_2615b8;
        }
    }
    ctx->pc = 0x261580u;
label_261580:
    // 0x261580: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x261580u;
    {
        const bool branch_taken_0x261580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261580u;
        // 0x261584: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261580) {
            ctx->pc = 0x2615DCu;
            goto label_2615dc;
        }
    }
    ctx->pc = 0x261588u;
label_261588:
    // 0x261588: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x261588u;
    {
        const bool branch_taken_0x261588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261588u;
        // 0x26158c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261588) {
            ctx->pc = 0x261558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261558;
        }
    }
    ctx->pc = 0x261590u;
label_261590:
    // 0x261590: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x261590u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x261594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261598: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x261598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x26159c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26159cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615a0: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x2615A0u;
    SET_GPR_U32(ctx, 31, 0x2615A8u);
    ctx->pc = 0x2615A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615A0u;
    // 0x2615a4: 0x24e71010  addiu       $a3, $a3, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x2615A0u, 0x2615A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615A8u;
label_2615a8:
    // 0x2615a8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2615a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2615ac: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2615ACu;
    {
        const bool branch_taken_0x2615ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615ACu;
        // 0x2615b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615ac) {
            ctx->pc = 0x261568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261568;
        }
    }
    ctx->pc = 0x2615B4u;
    // 0x2615b4: 0x0  nop
    ctx->pc = 0x2615b4u;
    // NOP
label_2615b8:
    // 0x2615b8: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x2615b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x2615bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2615bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615c0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2615c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2615c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2615c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615c8: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x2615C8u;
    SET_GPR_U32(ctx, 31, 0x2615D0u);
    ctx->pc = 0x2615CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615C8u;
    // 0x2615cc: 0x24e71010  addiu       $a3, $a3, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x2615C8u, 0x2615D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615D0u;
label_2615d0:
    // 0x2615d0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2615d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2615d4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2615D4u;
    {
        const bool branch_taken_0x2615d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615D4u;
        // 0x2615d8: 0xac62124c  sw          $v0, 0x124C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4684), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615d4) {
            ctx->pc = 0x261580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261580;
        }
    }
    ctx->pc = 0x2615DCu;
label_2615dc:
    // 0x2615dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2615dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2615e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2615e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2615e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2615e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2615e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2615e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2615ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2615ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2615F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615ECu;
        // 0x2615f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2615ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2615F4u;
    // 0x2615f4: 0x0  nop
    ctx->pc = 0x2615f4u;
    // NOP
    // 0x2615f8: 0x0  nop
    ctx->pc = 0x2615f8u;
    // NOP
    // 0x2615fc: 0x0  nop
    ctx->pc = 0x2615fcu;
    // NOP
    ctx->pc = 0x261600u;
}
