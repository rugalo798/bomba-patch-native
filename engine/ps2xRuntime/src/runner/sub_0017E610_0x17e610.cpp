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

// Function: sub_0017E610
// Address: 0x17e610 - 0x17e8b0
void sub_0017E610_0x17e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E610_0x17e610");
#endif

    switch (ctx->pc) {
        case 0x17e628u: goto label_17e628;
        case 0x17e6acu: goto label_17e6ac;
        case 0x17e6c8u: goto label_17e6c8;
        case 0x17e780u: goto label_17e780;
        case 0x17e830u: goto label_17e830;
        case 0x17e85cu: goto label_17e85c;
        case 0x17e88cu: goto label_17e88c;
        case 0x17e89cu: goto label_17e89c;
        default: break;
    }

    ctx->pc = 0x17e610u;

    // 0x17e610: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x17e610u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17e614: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x17e614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x17e618: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x17E618u;
    {
        const bool branch_taken_0x17e618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E618u;
        // 0x17e61c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e618) {
            ctx->pc = 0x17E868u;
            goto label_17e868;
        }
    }
    ctx->pc = 0x17E620u;
    // 0x17e620: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x17e620u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e624: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17e624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e628:
    // 0x17e628: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x17e628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e62c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x17e62cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e630: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x17E630u;
    {
        const bool branch_taken_0x17e630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E630u;
        // 0x17e634: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e630) {
            ctx->pc = 0x17E63Cu;
            goto label_17e63c;
        }
    }
    ctx->pc = 0x17E638u;
    // 0x17e638: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x17e638u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e63c:
    // 0x17e63c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x17e63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x17e640: 0x54600086  bnel        $v1, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x17E640u;
    {
        const bool branch_taken_0x17e640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e640) {
            ctx->pc = 0x17E644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17E640u;
            // 0x17e644: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17E85Cu;
            goto label_17e85c;
        }
    }
    ctx->pc = 0x17E648u;
    // 0x17e648: 0x252cffff  addiu       $t4, $t1, -0x1
    ctx->pc = 0x17e648u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x17e64c: 0x18d182a  slt         $v1, $t4, $t5
    ctx->pc = 0x17e64cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x17e650: 0x14600085  bnez        $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x17E650u;
    {
        const bool branch_taken_0x17e650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e650) {
            ctx->pc = 0x17E868u;
            goto label_17e868;
        }
    }
    ctx->pc = 0x17E658u;
    // 0x17e658: 0x18d4023  subu        $t0, $t4, $t5
    ctx->pc = 0x17e658u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x17e65c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x17e65cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x17e660: 0x29010009  slti        $at, $t0, 0x9
    ctx->pc = 0x17e660u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x17e664: 0x1420006c  bnez        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x17E664u;
    {
        const bool branch_taken_0x17e664 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E664u;
        // 0x17e668: 0x25a30008  addiu       $v1, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e664) {
            ctx->pc = 0x17E818u;
            goto label_17e818;
        }
    }
    ctx->pc = 0x17E66Cu;
    // 0x17e66c: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x17e66cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17e670: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x17e670u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e674: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x17e674u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e678: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17e678u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e67c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17e67cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e680: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x17e680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x17e684: 0x1cd702a  slt         $t6, $t6, $t5
    ctx->pc = 0x17e684u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x17e688: 0x15c00080  bnez        $t6, . + 4 + (0x80 << 2)
    ctx->pc = 0x17E688u;
    {
        const bool branch_taken_0x17e688 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E688u;
        // 0x17e68c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e688) {
            ctx->pc = 0x17E88Cu;
            goto label_17e88c;
        }
    }
    ctx->pc = 0x17E690u;
    // 0x17e690: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x17e690u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x17e694: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x17e694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x17e698: 0x1ae702a  slt         $t6, $t5, $t6
    ctx->pc = 0x17e698u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x17e69c: 0x15c0007b  bnez        $t6, . + 4 + (0x7B << 2)
    ctx->pc = 0x17E69Cu;
    {
        const bool branch_taken_0x17e69c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e69c) {
            ctx->pc = 0x17E88Cu;
            goto label_17e88c;
        }
    }
    ctx->pc = 0x17E6A4u;
    // 0x17e6a4: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x17E6A4u;
    {
        const bool branch_taken_0x17e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E6A4u;
        // 0x17e6a8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e6a4) {
            ctx->pc = 0x17E88Cu;
            goto label_17e88c;
        }
    }
    ctx->pc = 0x17E6ACu;
label_17e6ac:
    // 0x17e6ac: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x17e6acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x17e6b0: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x17e6b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x17e6b4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17e6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17e6b8: 0x1ee702a  slt         $t6, $t7, $t6
    ctx->pc = 0x17e6b8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x17e6bc: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E6BCu;
    {
        const bool branch_taken_0x17e6bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e6bc) {
            ctx->pc = 0x17E6C8u;
            goto label_17e6c8;
        }
    }
    ctx->pc = 0x17E6C4u;
    // 0x17e6c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17e6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e6c8:
    // 0x17e6c8: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17E6C8u;
    {
        const bool branch_taken_0x17e6c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e6c8) {
            ctx->pc = 0x17E6E0u;
            goto label_17e6e0;
        }
    }
    ctx->pc = 0x17E6D0u;
    // 0x17e6d0: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x17e6d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x17e6d4: 0x11a80002  beq         $t5, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E6D4u;
    {
        const bool branch_taken_0x17e6d4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 8));
        if (branch_taken_0x17e6d4) {
            ctx->pc = 0x17E6E0u;
            goto label_17e6e0;
        }
    }
    ctx->pc = 0x17E6DCu;
    // 0x17e6dc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x17e6dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e6e0:
    // 0x17e6e0: 0x11200011  beqz        $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17E6E0u;
    {
        const bool branch_taken_0x17e6e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e6e0) {
            ctx->pc = 0x17E728u;
            goto label_17e728;
        }
    }
    ctx->pc = 0x17E6E8u;
    // 0x17e6e8: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x17e6e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17e6ec: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x17e6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x17e6f0: 0xd4023  negu        $t0, $t5
    ctx->pc = 0x17e6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
    // 0x17e6f4: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x17e6f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x17e6f8: 0x252fffff  addiu       $t7, $t1, -0x1
    ctx->pc = 0x17e6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x17e6fc: 0x1ee4824  and         $t1, $t7, $t6
    ctx->pc = 0x17e6fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x17e700: 0x15280006  bne         $t1, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E700u;
    {
        const bool branch_taken_0x17e700 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        ctx->pc = 0x17E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E700u;
        // 0x17e704: 0x24180001  addiu       $t8, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e700) {
            ctx->pc = 0x17E71Cu;
            goto label_17e71c;
        }
    }
    ctx->pc = 0x17E708u;
    // 0x17e708: 0x1ed4023  subu        $t0, $t7, $t5
    ctx->pc = 0x17e708u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x17e70c: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x17e70cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x17e710: 0x11280002  beq         $t1, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E710u;
    {
        const bool branch_taken_0x17e710 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x17e710) {
            ctx->pc = 0x17E71Cu;
            goto label_17e71c;
        }
    }
    ctx->pc = 0x17E718u;
    // 0x17e718: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x17e718u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e71c:
    // 0x17e71c: 0x13000002  beqz        $t8, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E71Cu;
    {
        const bool branch_taken_0x17e71c = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e71c) {
            ctx->pc = 0x17E728u;
            goto label_17e728;
        }
    }
    ctx->pc = 0x17E724u;
    // 0x17e724: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x17e724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e728:
    // 0x17e728: 0x11400010  beqz        $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x17E728u;
    {
        const bool branch_taken_0x17e728 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e728) {
            ctx->pc = 0x17E76Cu;
            goto label_17e76c;
        }
    }
    ctx->pc = 0x17E730u;
    // 0x17e730: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x17e730u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17e734: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x17e734u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x17e738: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x17e738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x17e73c: 0x10d5023  subu        $t2, $t0, $t5
    ctx->pc = 0x17e73cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x17e740: 0x1494024  and         $t0, $t2, $t1
    ctx->pc = 0x17e740u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x17e744: 0x15000006  bnez        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E744u;
    {
        const bool branch_taken_0x17e744 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E744u;
        // 0x17e748: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e744) {
            ctx->pc = 0x17E760u;
            goto label_17e760;
        }
    }
    ctx->pc = 0x17E74Cu;
    // 0x17e74c: 0x25480001  addiu       $t0, $t2, 0x1
    ctx->pc = 0x17e74cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x17e750: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x17e750u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x17e754: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E754u;
    {
        const bool branch_taken_0x17e754 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e754) {
            ctx->pc = 0x17E760u;
            goto label_17e760;
        }
    }
    ctx->pc = 0x17E75Cu;
    // 0x17e75c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x17e75cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e760:
    // 0x17e760: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E760u;
    {
        const bool branch_taken_0x17e760 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e760) {
            ctx->pc = 0x17E76Cu;
            goto label_17e76c;
        }
    }
    ctx->pc = 0x17E768u;
    // 0x17e768: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x17e768u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e76c:
    // 0x17e76c: 0x1160002a  beqz        $t3, . + 4 + (0x2A << 2)
    ctx->pc = 0x17E76Cu;
    {
        const bool branch_taken_0x17e76c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e76c) {
            ctx->pc = 0x17E818u;
            goto label_17e818;
        }
    }
    ctx->pc = 0x17E774u;
    // 0x17e774: 0xc4080  sll         $t0, $t4, 2
    ctx->pc = 0x17e774u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x17e778: 0x885021  addu        $t2, $a0, $t0
    ctx->pc = 0x17e778u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x17e77c: 0xa84821  addu        $t1, $a1, $t0
    ctx->pc = 0x17e77cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_17e780:
    // 0x17e780: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x17e780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e784: 0x258cfff8  addiu       $t4, $t4, -0x8
    ctx->pc = 0x17e784u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967288));
    // 0x17e788: 0x183082a  slt         $at, $t4, $v1
    ctx->pc = 0x17e788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17e78c: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x17e78cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x17e790: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x17e790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x17e794: 0xad280004  sw          $t0, 0x4($t1)
    ctx->pc = 0x17e794u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 8));
    // 0x17e798: 0xc540fffc  lwc1        $f0, -0x4($t2)
    ctx->pc = 0x17e798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e79c: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x17e79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x17e7a0: 0x8d28fffc  lw          $t0, -0x4($t1)
    ctx->pc = 0x17e7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967292)));
    // 0x17e7a4: 0xad280000  sw          $t0, 0x0($t1)
    ctx->pc = 0x17e7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
    // 0x17e7a8: 0xc540fff8  lwc1        $f0, -0x8($t2)
    ctx->pc = 0x17e7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7ac: 0xe540fffc  swc1        $f0, -0x4($t2)
    ctx->pc = 0x17e7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967292), bits); }
    // 0x17e7b0: 0x8d28fff8  lw          $t0, -0x8($t1)
    ctx->pc = 0x17e7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967288)));
    // 0x17e7b4: 0xad28fffc  sw          $t0, -0x4($t1)
    ctx->pc = 0x17e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967292), GPR_U32(ctx, 8));
    // 0x17e7b8: 0xc540fff4  lwc1        $f0, -0xC($t2)
    ctx->pc = 0x17e7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7bc: 0xe540fff8  swc1        $f0, -0x8($t2)
    ctx->pc = 0x17e7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967288), bits); }
    // 0x17e7c0: 0x8d28fff4  lw          $t0, -0xC($t1)
    ctx->pc = 0x17e7c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967284)));
    // 0x17e7c4: 0xad28fff8  sw          $t0, -0x8($t1)
    ctx->pc = 0x17e7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967288), GPR_U32(ctx, 8));
    // 0x17e7c8: 0xc540fff0  lwc1        $f0, -0x10($t2)
    ctx->pc = 0x17e7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7cc: 0xe540fff4  swc1        $f0, -0xC($t2)
    ctx->pc = 0x17e7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967284), bits); }
    // 0x17e7d0: 0x8d28fff0  lw          $t0, -0x10($t1)
    ctx->pc = 0x17e7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967280)));
    // 0x17e7d4: 0xad28fff4  sw          $t0, -0xC($t1)
    ctx->pc = 0x17e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967284), GPR_U32(ctx, 8));
    // 0x17e7d8: 0xc540ffec  lwc1        $f0, -0x14($t2)
    ctx->pc = 0x17e7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7dc: 0xe540fff0  swc1        $f0, -0x10($t2)
    ctx->pc = 0x17e7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967280), bits); }
    // 0x17e7e0: 0x8d28ffec  lw          $t0, -0x14($t1)
    ctx->pc = 0x17e7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967276)));
    // 0x17e7e4: 0xad28fff0  sw          $t0, -0x10($t1)
    ctx->pc = 0x17e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967280), GPR_U32(ctx, 8));
    // 0x17e7e8: 0xc540ffe8  lwc1        $f0, -0x18($t2)
    ctx->pc = 0x17e7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7ec: 0xe540ffec  swc1        $f0, -0x14($t2)
    ctx->pc = 0x17e7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967276), bits); }
    // 0x17e7f0: 0x8d28ffe8  lw          $t0, -0x18($t1)
    ctx->pc = 0x17e7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967272)));
    // 0x17e7f4: 0xad28ffec  sw          $t0, -0x14($t1)
    ctx->pc = 0x17e7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967276), GPR_U32(ctx, 8));
    // 0x17e7f8: 0xc540ffe4  lwc1        $f0, -0x1C($t2)
    ctx->pc = 0x17e7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294967268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e7fc: 0xe540ffe8  swc1        $f0, -0x18($t2)
    ctx->pc = 0x17e7fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4294967272), bits); }
    // 0x17e800: 0x8d28ffe4  lw          $t0, -0x1C($t1)
    ctx->pc = 0x17e800u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967268)));
    // 0x17e804: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x17e804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
    // 0x17e808: 0xad28ffe8  sw          $t0, -0x18($t1)
    ctx->pc = 0x17e808u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294967272), GPR_U32(ctx, 8));
    // 0x17e80c: 0x1020ffdc  beqz        $at, . + 4 + (-0x24 << 2)
    ctx->pc = 0x17E80Cu;
    {
        const bool branch_taken_0x17e80c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E80Cu;
        // 0x17e810: 0x2529ffe0  addiu       $t1, $t1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e80c) {
            ctx->pc = 0x17E780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e780;
        }
    }
    ctx->pc = 0x17E814u;
    // 0x17e814: 0x0  nop
    ctx->pc = 0x17e814u;
    // NOP
label_17e818:
    // 0x17e818: 0x18d182a  slt         $v1, $t4, $t5
    ctx->pc = 0x17e818u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x17e81c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x17E81Cu;
    {
        const bool branch_taken_0x17e81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e81c) {
            ctx->pc = 0x17E868u;
            goto label_17e868;
        }
    }
    ctx->pc = 0x17E824u;
    // 0x17e824: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x17e824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x17e828: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x17e828u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17e82c: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x17e82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_17e830:
    // 0x17e830: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x17e830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e834: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x17e834u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x17e838: 0x18d082a  slt         $at, $t4, $t5
    ctx->pc = 0x17e838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x17e83c: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x17e83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x17e840: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x17e840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17e844: 0x2529fffc  addiu       $t1, $t1, -0x4
    ctx->pc = 0x17e844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
    // 0x17e848: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x17e848u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x17e84c: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x17E84Cu;
    {
        const bool branch_taken_0x17e84c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E84Cu;
        // 0x17e850: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e84c) {
            ctx->pc = 0x17E830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e830;
        }
    }
    ctx->pc = 0x17E854u;
    // 0x17e854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17E854u;
    {
        const bool branch_taken_0x17e854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e854) {
            ctx->pc = 0x17E868u;
            goto label_17e868;
        }
    }
    ctx->pc = 0x17E85Cu;
label_17e85c:
    // 0x17e85c: 0x1a9182a  slt         $v1, $t5, $t1
    ctx->pc = 0x17e85cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x17e860: 0x1460ff71  bnez        $v1, . + 4 + (-0x8F << 2)
    ctx->pc = 0x17E860u;
    {
        const bool branch_taken_0x17e860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E860u;
        // 0x17e864: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e860) {
            ctx->pc = 0x17E628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e628;
        }
    }
    ctx->pc = 0x17E868u;
label_17e868:
    // 0x17e868: 0xd1880  sll         $v1, $t5, 2
    ctx->pc = 0x17e868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x17e86c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x17e86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17e870: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17e870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17e874: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x17e874u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17e878: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x17e878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x17e87c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x17e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17e880: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17e880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17e884: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17E884u;
    {
        const bool branch_taken_0x17e884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E884u;
        // 0x17e888: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e884) {
            ctx->pc = 0x17E89Cu;
            goto label_17e89c;
        }
    }
    ctx->pc = 0x17E88Cu;
label_17e88c:
    // 0x17e88c: 0x11e0ff8e  beqz        $t7, . + 4 + (-0x72 << 2)
    ctx->pc = 0x17E88Cu;
    {
        const bool branch_taken_0x17e88c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e88c) {
            ctx->pc = 0x17E6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e6c8;
        }
    }
    ctx->pc = 0x17E894u;
    // 0x17e894: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x17E894u;
    {
        const bool branch_taken_0x17e894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E894u;
        // 0x17e898: 0x8ccf0000  lw          $t7, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e894) {
            ctx->pc = 0x17E6ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e6ac;
        }
    }
    ctx->pc = 0x17E89Cu;
label_17e89c:
    // 0x17e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x17E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E8A4u;
    // 0x17e8a4: 0x0  nop
    ctx->pc = 0x17e8a4u;
    // NOP
    // 0x17e8a8: 0x0  nop
    ctx->pc = 0x17e8a8u;
    // NOP
    // 0x17e8ac: 0x0  nop
    ctx->pc = 0x17e8acu;
    // NOP
    ctx->pc = 0x17e8b0u;
}
