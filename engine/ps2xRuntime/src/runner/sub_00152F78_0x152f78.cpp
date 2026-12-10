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

// Function: sub_00152F78
// Address: 0x152f78 - 0x1531d0
void sub_00152F78_0x152f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152F78_0x152f78");
#endif

    switch (ctx->pc) {
        case 0x152fbcu: goto label_152fbc;
        case 0x152ff0u: goto label_152ff0;
        case 0x153050u: goto label_153050;
        case 0x1530b0u: goto label_1530b0;
        case 0x153164u: goto label_153164;
        case 0x153180u: goto label_153180;
        case 0x1531c0u: goto label_1531c0;
        default: break;
    }

    ctx->pc = 0x152f78u;

label_152f78:
    // 0x152f78: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x152f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x152f7c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x152f7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x152f80: 0x8c43973c  lw          $v1, -0x68C4($v0)
    ctx->pc = 0x152f80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35973Cu));
    // 0x152f84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x152f88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x152f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152f90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x152f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x152f98: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x152f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x152f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x152fa0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x152fa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fa4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x152fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x152fa8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x152fa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x152FACu;
    {
        const bool branch_taken_0x152fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x152FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FACu;
        // 0x152fb0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fac) {
            ctx->pc = 0x152FBCu;
            goto label_152fbc;
        }
    }
    ctx->pc = 0x152FB4u;
    // 0x152fb4: 0xc054bce  jal         func_152F38
    ctx->pc = 0x152FB4u;
    SET_GPR_U32(ctx, 31, 0x152FBCu);
    ctx->pc = 0x152F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F38u, 0x152FB4u, 0x152FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152FBCu;
label_152fbc:
    // 0x152fbc: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x152fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x152fc0: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x152fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x152fc4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x152FC4u;
    {
        const bool branch_taken_0x152fc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x152FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FC4u;
        // 0x152fc8: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fc4) {
            ctx->pc = 0x152FD4u;
            goto label_152fd4;
        }
    }
    ctx->pc = 0x152FCCu;
    // 0x152fcc: 0x1a00004f  blez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x152FCCu;
    {
        const bool branch_taken_0x152fcc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x152FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FCCu;
        // 0x152fd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fcc) {
            ctx->pc = 0x15310Cu;
            goto label_15310c;
        }
    }
    ctx->pc = 0x152FD4u;
label_152fd4:
    // 0x152fd4: 0x3c0b003b  lui         $t3, 0x3B
    ctx->pc = 0x152fd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)59 << 16));
    // 0x152fd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x152fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fdc: 0x25629578  addiu       $v0, $t3, -0x6A88
    ctx->pc = 0x152fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940024));
    // 0x152fe0: 0x1a000018  blez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x152FE0u;
    {
        const bool branch_taken_0x152fe0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x152FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FE0u;
        // 0x152fe4: 0x844a0200  lh          $t2, 0x200($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fe0) {
            ctx->pc = 0x153044u;
            goto label_153044;
        }
    }
    ctx->pc = 0x152FE8u;
    // 0x152fe8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x152fe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fec: 0x0  nop
    ctx->pc = 0x152fecu;
    // NOP
label_152ff0:
    // 0x152ff0: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x152ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x152ff4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x152ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x152ff8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x152ff8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x152ffc: 0xf0302a  slt         $a2, $a3, $s0
    ctx->pc = 0x152ffcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x153000: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x153000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x153004: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x153004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x153008: 0x84430100  lh          $v1, 0x100($v0)
    ctx->pc = 0x153008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x15300c: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x15300cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x153010: 0x246503ff  addiu       $a1, $v1, 0x3FF
    ctx->pc = 0x153010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x153014: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x153014u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x153018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x153018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15301c: 0xa4100b  movn        $v0, $a1, $a0
    ctx->pc = 0x15301cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x153020: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x153020u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x153024: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x153024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x153028: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x153028u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15302c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15302cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x153030: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x153030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x153034: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x153034u;
    {
        const bool branch_taken_0x153034 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x153038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153034u;
        // 0x153038: 0x846a0000  lh          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153034) {
            ctx->pc = 0x152FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152ff0;
        }
    }
    ctx->pc = 0x15303Cu;
    // 0x15303c: 0x25629578  addiu       $v0, $t3, -0x6A88
    ctx->pc = 0x15303cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940024));
    // 0x153040: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x153040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153044:
    // 0x153044: 0x1a000015  blez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x153044u;
    {
        const bool branch_taken_0x153044 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x153048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153044u;
        // 0x153048: 0x84480400  lh          $t0, 0x400($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153044) {
            ctx->pc = 0x15309Cu;
            goto label_15309c;
        }
    }
    ctx->pc = 0x15304Cu;
    // 0x15304c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x15304cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_153050:
    // 0x153050: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x153050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x153054: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x153054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x153058: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x153058u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15305c: 0xf0302a  slt         $a2, $a3, $s0
    ctx->pc = 0x15305cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x153060: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x153060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x153064: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x153064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x153068: 0x84430100  lh          $v1, 0x100($v0)
    ctx->pc = 0x153068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x15306c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x15306cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x153070: 0x246503ff  addiu       $a1, $v1, 0x3FF
    ctx->pc = 0x153070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x153074: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x153074u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x153078: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x153078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15307c: 0xa4100b  movn        $v0, $a1, $a0
    ctx->pc = 0x15307cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x153080: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x153080u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x153084: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x153084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x153088: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x153088u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15308c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15308cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x153090: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x153090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x153094: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x153094u;
    {
        const bool branch_taken_0x153094 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x153098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153094u;
        // 0x153098: 0x84680000  lh          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153094) {
            ctx->pc = 0x153050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153050;
        }
    }
    ctx->pc = 0x15309Cu;
label_15309c:
    // 0x15309c: 0x25629578  addiu       $v0, $t3, -0x6A88
    ctx->pc = 0x15309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940024));
    // 0x1530a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1530a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530a4: 0x1a000015  blez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1530A4u;
    {
        const bool branch_taken_0x1530a4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1530A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530A4u;
        // 0x1530a8: 0x84440600  lh          $a0, 0x600($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1530a4) {
            ctx->pc = 0x1530FCu;
            goto label_1530fc;
        }
    }
    ctx->pc = 0x1530ACu;
    // 0x1530ac: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1530acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1530b0:
    // 0x1530b0: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x1530b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x1530b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1530b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1530b8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1530b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1530bc: 0xf0302a  slt         $a2, $a3, $s0
    ctx->pc = 0x1530bcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1530c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1530c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1530c4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1530c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1530c8: 0x84430100  lh          $v1, 0x100($v0)
    ctx->pc = 0x1530c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x1530cc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1530ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1530d0: 0x28640000  slti        $a0, $v1, 0x0
    ctx->pc = 0x1530d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1530d4: 0x246503ff  addiu       $a1, $v1, 0x3FF
    ctx->pc = 0x1530d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x1530d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1530d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530dc: 0xa4100b  movn        $v0, $a1, $a0
    ctx->pc = 0x1530dcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x1530e0: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x1530e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x1530e4: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1530e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1530e8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1530e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1530ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1530ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1530f0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1530f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1530f4: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1530F4u;
    {
        const bool branch_taken_0x1530f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1530F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530F4u;
        // 0x1530f8: 0x84640000  lh          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1530f4) {
            ctx->pc = 0x1530B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1530b0;
        }
    }
    ctx->pc = 0x1530FCu;
label_1530fc:
    // 0x1530fc: 0xa64a0000  sh          $t2, 0x0($s2)
    ctx->pc = 0x1530fcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x153100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x153100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153104: 0xa6680000  sh          $t0, 0x0($s3)
    ctx->pc = 0x153104u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x153108: 0xa6840000  sh          $a0, 0x0($s4)
    ctx->pc = 0x153108u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 4));
label_15310c:
    // 0x15310c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15310cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153110: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153110u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153114: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153114u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153118: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x153118u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15311c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15311cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153120: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x153120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153124: 0x3e00008  jr          $ra
    ctx->pc = 0x153124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153124u;
        // 0x153128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15312Cu;
    // 0x15312c: 0x0  nop
    ctx->pc = 0x15312cu;
    // NOP
    // 0x153130: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x153130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x153134: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153138: 0x8c43973c  lw          $v1, -0x68C4($v0)
    ctx->pc = 0x153138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35973Cu));
    // 0x15313c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15313cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153140: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x153144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x153148: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x153148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15314c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15314cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x153150: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x153150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153154: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x153154u;
    {
        const bool branch_taken_0x153154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x153158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153154u;
        // 0x153158: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153154) {
            ctx->pc = 0x153164u;
            goto label_153164;
        }
    }
    ctx->pc = 0x15315Cu;
    // 0x15315c: 0xc054bce  jal         func_152F38
    ctx->pc = 0x15315Cu;
    SET_GPR_U32(ctx, 31, 0x153164u);
    ctx->pc = 0x152F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F38u, 0x15315Cu, 0x153164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153164u;
label_153164:
    // 0x153164: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x153164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x153168: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x153168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15316c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x15316cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153170: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x153170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153174: 0x24849d78  addiu       $a0, $a0, -0x6288
    ctx->pc = 0x153174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942072));
    // 0x153178: 0xc054bde  jal         func_152F78
    ctx->pc = 0x153178u;
    SET_GPR_U32(ctx, 31, 0x153180u);
    ctx->pc = 0x15317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153178u;
    // 0x15317c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152F78u;
    goto label_152f78;
    ctx->pc = 0x153180u;
label_153180:
    // 0x153180: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x153180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153184: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153188: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153188u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15318c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15318cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153190: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x153190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153194: 0x3e00008  jr          $ra
    ctx->pc = 0x153194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153194u;
        // 0x153198: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15319Cu;
    // 0x15319c: 0x0  nop
    ctx->pc = 0x15319cu;
    // NOP
    // 0x1531a0: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x1531a0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1531a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1531a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1531a8: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x1531a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1531ac: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x1531acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1531b0: 0xa72818  mult        $a1, $a1, $a3
    ctx->pc = 0x1531b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1531b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1531b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1531b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1531B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1531BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531B8u;
        // 0x1531bc: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1531C0u;
label_1531c0:
    // 0x1531c0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1531c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1531c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1531C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1531C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531C4u;
        // 0x1531c8: 0xac44975c  sw          $a0, -0x68A4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294940508), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1531CCu;
    // 0x1531cc: 0x0  nop
    ctx->pc = 0x1531ccu;
    // NOP
    ctx->pc = 0x1531d0u;
}
