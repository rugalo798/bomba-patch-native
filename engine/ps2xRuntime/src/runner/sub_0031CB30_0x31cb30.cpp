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

// Function: sub_0031CB30
// Address: 0x31cb30 - 0x31cd70
void sub_0031CB30_0x31cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031CB30_0x31cb30");
#endif

    switch (ctx->pc) {
        case 0x31cb68u: goto label_31cb68;
        case 0x31cb78u: goto label_31cb78;
        case 0x31cc08u: goto label_31cc08;
        case 0x31cc30u: goto label_31cc30;
        case 0x31cc3cu: goto label_31cc3c;
        case 0x31cd14u: goto label_31cd14;
        case 0x31cd40u: goto label_31cd40;
        case 0x31cd50u: goto label_31cd50;
        default: break;
    }

    ctx->pc = 0x31cb30u;

    // 0x31cb30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31cb34: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31cb38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31cb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31cb3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31cb40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31cb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31cb44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31cb44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cb48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31cb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31cb4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31cb4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cb50: 0x9042cca0  lbu         $v0, -0x3360($v0)
    ctx->pc = 0x31cb50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCCA0u));
    // 0x31cb54: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x31cb54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x31cb58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31CB58u;
    {
        const bool branch_taken_0x31cb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB58u;
        // 0x31cb5c: 0x2610cca0  addiu       $s0, $s0, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cb58) {
            ctx->pc = 0x31CB68u;
            goto label_31cb68;
        }
    }
    ctx->pc = 0x31CB60u;
    // 0x31cb60: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x31CB60u;
    {
        const bool branch_taken_0x31cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB60u;
        // 0x31cb64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cb60) {
            ctx->pc = 0x31CD50u;
            goto label_31cd50;
        }
    }
    ctx->pc = 0x31CB68u;
label_31cb68:
    // 0x31cb68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31cb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cb6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31cb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cb70: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31CB70u;
    SET_GPR_U32(ctx, 31, 0x31CB78u);
    ctx->pc = 0x31CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CB70u;
    // 0x31cb74: 0x24060150  addiu       $a2, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31CB70u, 0x31CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CB78u;
label_31cb78:
    // 0x31cb78: 0x26020094  addiu       $v0, $s0, 0x94
    ctx->pc = 0x31cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x31cb7c: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x31cb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x31cb80: 0x2463c220  addiu       $v1, $v1, -0x3DE0
    ctx->pc = 0x31cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951456));
    // 0x31cb84: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x31cb84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x31cb88: 0x260200f0  addiu       $v0, $s0, 0xF0
    ctx->pc = 0x31cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x31cb8c: 0xae030094  sw          $v1, 0x94($s0)
    ctx->pc = 0x31cb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 3));
    // 0x31cb90: 0xae0300f0  sw          $v1, 0xF0($s0)
    ctx->pc = 0x31cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 3));
    // 0x31cb94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31cb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31cb98: 0xae0200a8  sw          $v0, 0xA8($s0)
    ctx->pc = 0x31cb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 2));
    // 0x31cb9c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x31cb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x31cba0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x31cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x31cba4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x31cba4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31cba8: 0xae12014c  sw          $s2, 0x14C($s0)
    ctx->pc = 0x31cba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 18));
    // 0x31cbac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cbb0: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x31cbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x31cbb4: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x31cbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x31cbb8: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x31cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x31cbbc: 0xae0500b0  sw          $a1, 0xB0($s0)
    ctx->pc = 0x31cbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 5));
    // 0x31cbc0: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x31cbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x31cbc4: 0xae05010c  sw          $a1, 0x10C($s0)
    ctx->pc = 0x31cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 5));
    // 0x31cbc8: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x31CBC8u;
    {
        const bool branch_taken_0x31cbc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBC8u;
        // 0x31cbcc: 0xae000104  sw          $zero, 0x104($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbc8) {
            ctx->pc = 0x31CD38u;
            goto label_31cd38;
        }
    }
    ctx->pc = 0x31CBD0u;
    // 0x31cbd0: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x31cbd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x31cbd4: 0x14200046  bnez        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x31CBD4u;
    {
        const bool branch_taken_0x31cbd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBD4u;
        // 0x31cbd8: 0x2622fff7  addiu       $v0, $s1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbd4) {
            ctx->pc = 0x31CCF0u;
            goto label_31ccf0;
        }
    }
    ctx->pc = 0x31CBDCu;
    // 0x31cbdc: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x31cbdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x31cbe0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31cbe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cbe4: 0x14200056  bnez        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x31CBE4u;
    {
        const bool branch_taken_0x31cbe4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBE4u;
        // 0x31cbe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbe4) {
            ctx->pc = 0x31CD40u;
            goto label_31cd40;
        }
    }
    ctx->pc = 0x31CBECu;
    // 0x31cbec: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x31cbecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x31cbf0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x31cbf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x31cbf4: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x31cbf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x31cbf8: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x31CBF8u;
    {
        const bool branch_taken_0x31cbf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cbf8) {
            ctx->pc = 0x31CD40u;
            goto label_31cd40;
        }
    }
    ctx->pc = 0x31CC00u;
    // 0x31cc00: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x31CC00u;
    {
        const bool branch_taken_0x31cc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC00u;
        // 0x31cc04: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cc00) {
            ctx->pc = 0x31CD40u;
            goto label_31cd40;
        }
    }
    ctx->pc = 0x31CC08u;
label_31cc08:
    // 0x31cc08: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x31cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x31cc0c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x31cc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x31cc10: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x31CC10u;
    {
        const bool branch_taken_0x31cc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC10u;
        // 0x31cc14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cc10) {
            ctx->pc = 0x31CC24u;
            goto label_31cc24;
        }
    }
    ctx->pc = 0x31CC18u;
    // 0x31cc18: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31CC18u;
    {
        const bool branch_taken_0x31cc18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cc18) {
            ctx->pc = 0x31CC24u;
            goto label_31cc24;
        }
    }
    ctx->pc = 0x31CC20u;
    // 0x31cc20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31cc20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cc24:
    // 0x31cc24: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31CC24u;
    {
        const bool branch_taken_0x31cc24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cc24) {
            ctx->pc = 0x31CC30u;
            goto label_31cc30;
        }
    }
    ctx->pc = 0x31CC2Cu;
    // 0x31cc2c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x31cc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31cc30:
    // 0x31cc30: 0x10e0002f  beqz        $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x31CC30u;
    {
        const bool branch_taken_0x31cc30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cc30) {
            ctx->pc = 0x31CCF0u;
            goto label_31ccf0;
        }
    }
    ctx->pc = 0x31CC38u;
    // 0x31cc38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x31cc38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cc3c:
    // 0x31cc3c: 0x8e0f014c  lw          $t7, 0x14C($s0)
    ctx->pc = 0x31cc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cc40: 0x246d005c  addiu       $t5, $v1, 0x5C
    ctx->pc = 0x31cc40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x31cc44: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x31cc48: 0x246c00b8  addiu       $t4, $v1, 0xB8
    ctx->pc = 0x31cc48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
    // 0x31cc4c: 0x246b0114  addiu       $t3, $v1, 0x114
    ctx->pc = 0x31cc4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 276));
    // 0x31cc50: 0x246a0170  addiu       $t2, $v1, 0x170
    ctx->pc = 0x31cc50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
    // 0x31cc54: 0x246901cc  addiu       $t1, $v1, 0x1CC
    ctx->pc = 0x31cc54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 460));
    // 0x31cc58: 0x24680228  addiu       $t0, $v1, 0x228
    ctx->pc = 0x31cc58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 552));
    // 0x31cc5c: 0x24660284  addiu       $a2, $v1, 0x284
    ctx->pc = 0x31cc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 644));
    // 0x31cc60: 0x246702e0  addiu       $a3, $v1, 0x2E0
    ctx->pc = 0x31cc60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 736));
    // 0x31cc64: 0x82282a  slt         $a1, $a0, $v0
    ctx->pc = 0x31cc64u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31cc68: 0x1ed7021  addu        $t6, $t7, $t5
    ctx->pc = 0x31cc68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x31cc6c: 0x1e36821  addu        $t5, $t7, $v1
    ctx->pc = 0x31cc6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x31cc70: 0xadae0014  sw          $t6, 0x14($t5)
    ctx->pc = 0x31cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 14));
    // 0x31cc74: 0x8e0e014c  lw          $t6, 0x14C($s0)
    ctx->pc = 0x31cc74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cc78: 0x1cc6821  addu        $t5, $t6, $t4
    ctx->pc = 0x31cc78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x31cc7c: 0x1c36021  addu        $t4, $t6, $v1
    ctx->pc = 0x31cc7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x31cc80: 0xad8d0070  sw          $t5, 0x70($t4)
    ctx->pc = 0x31cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 112), GPR_U32(ctx, 13));
    // 0x31cc84: 0x8e0d014c  lw          $t5, 0x14C($s0)
    ctx->pc = 0x31cc84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cc88: 0x1ab6021  addu        $t4, $t5, $t3
    ctx->pc = 0x31cc88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x31cc8c: 0x1a35821  addu        $t3, $t5, $v1
    ctx->pc = 0x31cc8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x31cc90: 0xad6c00cc  sw          $t4, 0xCC($t3)
    ctx->pc = 0x31cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 204), GPR_U32(ctx, 12));
    // 0x31cc94: 0x8e0c014c  lw          $t4, 0x14C($s0)
    ctx->pc = 0x31cc94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cc98: 0x18a5821  addu        $t3, $t4, $t2
    ctx->pc = 0x31cc98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x31cc9c: 0x1835021  addu        $t2, $t4, $v1
    ctx->pc = 0x31cc9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x31cca0: 0xad4b0128  sw          $t3, 0x128($t2)
    ctx->pc = 0x31cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 296), GPR_U32(ctx, 11));
    // 0x31cca4: 0x8e0b014c  lw          $t3, 0x14C($s0)
    ctx->pc = 0x31cca4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cca8: 0x1695021  addu        $t2, $t3, $t1
    ctx->pc = 0x31cca8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x31ccac: 0x1634821  addu        $t1, $t3, $v1
    ctx->pc = 0x31ccacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x31ccb0: 0xad2a0184  sw          $t2, 0x184($t1)
    ctx->pc = 0x31ccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 388), GPR_U32(ctx, 10));
    // 0x31ccb4: 0x8e0a014c  lw          $t2, 0x14C($s0)
    ctx->pc = 0x31ccb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31ccb8: 0x1484821  addu        $t1, $t2, $t0
    ctx->pc = 0x31ccb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x31ccbc: 0x1434021  addu        $t0, $t2, $v1
    ctx->pc = 0x31ccbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x31ccc0: 0xad0901e0  sw          $t1, 0x1E0($t0)
    ctx->pc = 0x31ccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 480), GPR_U32(ctx, 9));
    // 0x31ccc4: 0x8e09014c  lw          $t1, 0x14C($s0)
    ctx->pc = 0x31ccc4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31ccc8: 0x1264021  addu        $t0, $t1, $a2
    ctx->pc = 0x31ccc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x31cccc: 0x1233021  addu        $a2, $t1, $v1
    ctx->pc = 0x31ccccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x31ccd0: 0xacc8023c  sw          $t0, 0x23C($a2)
    ctx->pc = 0x31ccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 572), GPR_U32(ctx, 8));
    // 0x31ccd4: 0x8e08014c  lw          $t0, 0x14C($s0)
    ctx->pc = 0x31ccd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31ccd8: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x31ccd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x31ccdc: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x31ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x31cce0: 0xac660298  sw          $a2, 0x298($v1)
    ctx->pc = 0x31cce0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 664), GPR_U32(ctx, 6));
    // 0x31cce4: 0x14a0ffd5  bnez        $a1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x31CCE4u;
    {
        const bool branch_taken_0x31cce4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCE4u;
        // 0x31cce8: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cce4) {
            ctx->pc = 0x31CC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cc3c;
        }
    }
    ctx->pc = 0x31CCECu;
    // 0x31ccec: 0x0  nop
    ctx->pc = 0x31ccecu;
    // NOP
label_31ccf0:
    // 0x31ccf0: 0x2627ffff  addiu       $a3, $s1, -0x1
    ctx->pc = 0x31ccf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x31ccf4: 0x87082a  slt         $at, $a0, $a3
    ctx->pc = 0x31ccf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x31ccf8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x31CCF8u;
    {
        const bool branch_taken_0x31ccf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ccf8) {
            ctx->pc = 0x31CD38u;
            goto label_31cd38;
        }
    }
    ctx->pc = 0x31CD00u;
    // 0x31cd00: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x31cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x31cd04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x31cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31cd08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x31cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x31cd0c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x31cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31cd10: 0x24080  sll         $t0, $v0, 2
    ctx->pc = 0x31cd10u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31cd14:
    // 0x31cd14: 0x8e03014c  lw          $v1, 0x14C($s0)
    ctx->pc = 0x31cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x31cd18: 0x2506005c  addiu       $a2, $t0, 0x5C
    ctx->pc = 0x31cd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 92));
    // 0x31cd1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31cd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x31cd20: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x31cd20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x31cd24: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x31cd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x31cd28: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x31cd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x31cd2c: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x31cd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x31cd30: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31CD30u;
    {
        const bool branch_taken_0x31cd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD30u;
        // 0x31cd34: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd30) {
            ctx->pc = 0x31CD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cd14;
        }
    }
    ctx->pc = 0x31CD38u;
label_31cd38:
    // 0x31cd38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31CD38u;
    {
        const bool branch_taken_0x31cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD38u;
        // 0x31cd3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd38) {
            ctx->pc = 0x31CD50u;
            goto label_31cd50;
        }
    }
    ctx->pc = 0x31CD40u;
label_31cd40:
    // 0x31cd40: 0x10c0ffbb  beqz        $a2, . + 4 + (-0x45 << 2)
    ctx->pc = 0x31CD40u;
    {
        const bool branch_taken_0x31cd40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cd40) {
            ctx->pc = 0x31CC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cc30;
        }
    }
    ctx->pc = 0x31CD48u;
    // 0x31cd48: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x31CD48u;
    {
        const bool branch_taken_0x31cd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD48u;
        // 0x31cd4c: 0x2625ffff  addiu       $a1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd48) {
            ctx->pc = 0x31CC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cc08;
        }
    }
    ctx->pc = 0x31CD50u;
label_31cd50:
    // 0x31cd50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31cd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31cd54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31cd54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31cd58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31cd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31cd5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31cd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x31CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD60u;
        // 0x31cd64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CD68u;
    // 0x31cd68: 0x0  nop
    ctx->pc = 0x31cd68u;
    // NOP
    // 0x31cd6c: 0x0  nop
    ctx->pc = 0x31cd6cu;
    // NOP
    ctx->pc = 0x31cd70u;
}
