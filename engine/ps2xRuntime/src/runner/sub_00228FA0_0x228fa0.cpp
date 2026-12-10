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

// Function: sub_00228FA0
// Address: 0x228fa0 - 0x229390
void sub_00228FA0_0x228fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228FA0_0x228fa0");
#endif

    switch (ctx->pc) {
        case 0x228fccu: goto label_228fcc;
        case 0x228fd4u: goto label_228fd4;
        case 0x229014u: goto label_229014;
        case 0x22901cu: goto label_22901c;
        case 0x229028u: goto label_229028;
        case 0x229030u: goto label_229030;
        case 0x229038u: goto label_229038;
        case 0x2290a0u: goto label_2290a0;
        case 0x2290c8u: goto label_2290c8;
        case 0x2290d0u: goto label_2290d0;
        case 0x229150u: goto label_229150;
        case 0x2291c8u: goto label_2291c8;
        case 0x2291f0u: goto label_2291f0;
        case 0x229210u: goto label_229210;
        case 0x229218u: goto label_229218;
        case 0x229278u: goto label_229278;
        case 0x22929cu: goto label_22929c;
        case 0x2292a4u: goto label_2292a4;
        case 0x229324u: goto label_229324;
        case 0x229360u: goto label_229360;
        case 0x229370u: goto label_229370;
        default: break;
    }

    ctx->pc = 0x228fa0u;

    // 0x228fa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x228fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x228fa4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x228fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x228fa8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x228fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x228fac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x228facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x228fb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x228fb4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x228fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x228fb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x228fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x228fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228fc4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x228FC4u;
    SET_GPR_U32(ctx, 31, 0x228FCCu);
    ctx->pc = 0x228FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228FC4u;
    // 0x228fc8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x228FC4u, 0x228FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FCCu;
label_228fcc:
    // 0x228fcc: 0xc08a010  jal         func_228040
    ctx->pc = 0x228FCCu;
    SET_GPR_U32(ctx, 31, 0x228FD4u);
    ctx->pc = 0x228FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228FCCu;
    // 0x228fd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x228FCCu, 0x228FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FD4u;
label_228fd4:
    // 0x228fd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228fd8: 0x5043007b  beql        $v0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x228FD8u;
    {
        const bool branch_taken_0x228fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228fd8) {
            ctx->pc = 0x228FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228FD8u;
            // 0x228fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291C8u;
            goto label_2291c8;
        }
    }
    ctx->pc = 0x228FE0u;
    // 0x228fe0: 0x52000079  beql        $s0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x228FE0u;
    {
        const bool branch_taken_0x228fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x228fe0) {
            ctx->pc = 0x228FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228FE0u;
            // 0x228fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291C8u;
            goto label_2291c8;
        }
    }
    ctx->pc = 0x228FE8u;
    // 0x228fe8: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x228fe8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x228fec: 0x2a410008  slti        $at, $s2, 0x8
    ctx->pc = 0x228fecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x228ff0: 0x50200075  beql        $at, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x228FF0u;
    {
        const bool branch_taken_0x228ff0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ff0) {
            ctx->pc = 0x228FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228FF0u;
            // 0x228ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2291C8u;
            goto label_2291c8;
        }
    }
    ctx->pc = 0x228FF8u;
    // 0x228ff8: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x228ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x228ffc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x228ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229000: 0x24564616  addiu       $s6, $v0, 0x4616
    ctx->pc = 0x229000u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 17942));
    // 0x229004: 0x90424616  lbu         $v0, 0x4616($v0)
    ctx->pc = 0x229004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17942)));
    // 0x229008: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x229008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22900c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22900Cu;
    {
        const bool branch_taken_0x22900c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22900Cu;
        // 0x229010: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22900c) {
            ctx->pc = 0x22901Cu;
            goto label_22901c;
        }
    }
    ctx->pc = 0x229014u;
label_229014:
    // 0x229014: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x229014u;
    {
        const bool branch_taken_0x229014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229014u;
        // 0x229018: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229014) {
            ctx->pc = 0x2291C8u;
            goto label_2291c8;
        }
    }
    ctx->pc = 0x22901Cu;
label_22901c:
    // 0x22901c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x229020: 0x2653fff8  addiu       $s3, $s2, -0x8
    ctx->pc = 0x229020u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x229024: 0x2428824  and         $s1, $s2, $v0
    ctx->pc = 0x229024u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_229028:
    // 0x229028: 0xc088474  jal         func_2211D0
    ctx->pc = 0x229028u;
    SET_GPR_U32(ctx, 31, 0x229030u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x229028u, 0x229030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229030u;
label_229030:
    // 0x229030: 0xc08a010  jal         func_228040
    ctx->pc = 0x229030u;
    SET_GPR_U32(ctx, 31, 0x229038u);
    ctx->pc = 0x229034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229030u;
    // 0x229034: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229030u, 0x229038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229038u;
label_229038:
    // 0x229038: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x229038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22903c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22903Cu;
    {
        const bool branch_taken_0x22903c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x22903c) {
            ctx->pc = 0x229050u;
            goto label_229050;
        }
    }
    ctx->pc = 0x229044u;
    // 0x229044: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x229044u;
    {
        const bool branch_taken_0x229044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229044u;
        // 0x229048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229044) {
            ctx->pc = 0x229190u;
            goto label_229190;
        }
    }
    ctx->pc = 0x22904Cu;
    // 0x22904c: 0x0  nop
    ctx->pc = 0x22904cu;
    // NOP
label_229050:
    // 0x229050: 0x5200004f  beql        $s0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x229050u;
    {
        const bool branch_taken_0x229050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x229050) {
            ctx->pc = 0x229054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229050u;
            // 0x229054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229190u;
            goto label_229190;
        }
    }
    ctx->pc = 0x229058u;
    // 0x229058: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x229058u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x22905c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22905cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229060: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x229060u;
    {
        const bool branch_taken_0x229060 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x229064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229060u;
        // 0x229064: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229060) {
            ctx->pc = 0x229170u;
            goto label_229170;
        }
    }
    ctx->pc = 0x229068u;
    // 0x229068: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x229068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22906c: 0x14200034  bnez        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x22906Cu;
    {
        const bool branch_taken_0x22906c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22906c) {
            ctx->pc = 0x229140u;
            goto label_229140;
        }
    }
    ctx->pc = 0x229074u;
    // 0x229074: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x229074u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x229078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x229078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22907c: 0x1420004e  bnez        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x22907Cu;
    {
        const bool branch_taken_0x22907c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x229080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22907Cu;
        // 0x229080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22907c) {
            ctx->pc = 0x2291B8u;
            goto label_2291b8;
        }
    }
    ctx->pc = 0x229084u;
    // 0x229084: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x229084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x229088: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x229088u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x22908c: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x22908cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x229090: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x229090u;
    {
        const bool branch_taken_0x229090 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229090) {
            ctx->pc = 0x2291B8u;
            goto label_2291b8;
        }
    }
    ctx->pc = 0x229098u;
    // 0x229098: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x229098u;
    {
        const bool branch_taken_0x229098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229098u;
        // 0x22909c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229098) {
            ctx->pc = 0x2291B8u;
            goto label_2291b8;
        }
    }
    ctx->pc = 0x2290A0u;
label_2290a0:
    // 0x2290a0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2290A0u;
    {
        const bool branch_taken_0x2290a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2290A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290A0u;
        // 0x2290a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2290a0) {
            ctx->pc = 0x2290B8u;
            goto label_2290b8;
        }
    }
    ctx->pc = 0x2290A8u;
    // 0x2290a8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2290A8u;
    {
        const bool branch_taken_0x2290a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2290a8) {
            ctx->pc = 0x2290B8u;
            goto label_2290b8;
        }
    }
    ctx->pc = 0x2290B0u;
    // 0x2290b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2290b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2290b4: 0x0  nop
    ctx->pc = 0x2290b4u;
    // NOP
label_2290b8:
    // 0x2290b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2290B8u;
    {
        const bool branch_taken_0x2290b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2290b8) {
            ctx->pc = 0x2290C8u;
            goto label_2290c8;
        }
    }
    ctx->pc = 0x2290C0u;
    // 0x2290c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2290c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2290c4: 0x0  nop
    ctx->pc = 0x2290c4u;
    // NOP
label_2290c8:
    // 0x2290c8: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x2290C8u;
    {
        const bool branch_taken_0x2290c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2290c8) {
            ctx->pc = 0x229140u;
            goto label_229140;
        }
    }
    ctx->pc = 0x2290D0u;
label_2290d0:
    // 0x2290d0: 0x2036021  addu        $t4, $s0, $v1
    ctx->pc = 0x2290d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2290d4: 0x91854616  lbu         $a1, 0x4616($t4)
    ctx->pc = 0x2290d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17942)));
    // 0x2290d8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2290d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2290dc: 0x918a4617  lbu         $t2, 0x4617($t4)
    ctx->pc = 0x2290dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17943)));
    // 0x2290e0: 0x73202a  slt         $a0, $v1, $s3
    ctx->pc = 0x2290e0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2290e4: 0x91894618  lbu         $t1, 0x4618($t4)
    ctx->pc = 0x2290e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17944)));
    // 0x2290e8: 0x91884619  lbu         $t0, 0x4619($t4)
    ctx->pc = 0x2290e8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17945)));
    // 0x2290ec: 0x9187461a  lbu         $a3, 0x461A($t4)
    ctx->pc = 0x2290ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17946)));
    // 0x2290f0: 0x9186461b  lbu         $a2, 0x461B($t4)
    ctx->pc = 0x2290f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17947)));
    // 0x2290f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2290f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2290f8: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x2290f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2290fc: 0x9185461c  lbu         $a1, 0x461C($t4)
    ctx->pc = 0x2290fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17948)));
    // 0x229100: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x229100u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x229104: 0x9182461d  lbu         $v0, 0x461D($t4)
    ctx->pc = 0x229104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 17949)));
    // 0x229108: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x229108u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22910c: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22910cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x229110: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x229110u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x229114: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x229114u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x229118: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x229118u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22911c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22911cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x229120: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x229120u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x229124: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x229124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x229128: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x229128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22912c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22912cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x229130: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x229130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x229134: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x229134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x229138: 0x1480ffe5  bnez        $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x229138u;
    {
        const bool branch_taken_0x229138 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229138u;
        // 0x22913c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229138) {
            ctx->pc = 0x2290D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290d0;
        }
    }
    ctx->pc = 0x229140u;
label_229140:
    // 0x229140: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x229140u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x229144: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x229144u;
    {
        const bool branch_taken_0x229144 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229144) {
            ctx->pc = 0x229170u;
            goto label_229170;
        }
    }
    ctx->pc = 0x22914Cu;
    // 0x22914c: 0x0  nop
    ctx->pc = 0x22914cu;
    // NOP
label_229150:
    // 0x229150: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x229150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x229154: 0x90854616  lbu         $a1, 0x4616($a0)
    ctx->pc = 0x229154u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17942)));
    // 0x229158: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x229158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22915c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x22915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x229160: 0x72202a  slt         $a0, $v1, $s2
    ctx->pc = 0x229160u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x229164: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x229164u;
    {
        const bool branch_taken_0x229164 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x229168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229164u;
        // 0x229168: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229164) {
            ctx->pc = 0x229150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229150;
        }
    }
    ctx->pc = 0x22916Cu;
    // 0x22916c: 0x0  nop
    ctx->pc = 0x22916cu;
    // NOP
label_229170:
    // 0x229170: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x229170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x229174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x229174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229178: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x229178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22917c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22917cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x229180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x229180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229184: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x229184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229188: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x229188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22918c: 0x90424ab8  lbu         $v0, 0x4AB8($v0)
    ctx->pc = 0x22918cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19128)));
label_229190:
    // 0x229190: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x229190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x229194: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x229194u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229198: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x229198u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x22919c: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x22919cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2291a0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2291a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2291a4: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x2291A4u;
    {
        const bool branch_taken_0x2291a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2291a4) {
            ctx->pc = 0x229028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229028;
        }
    }
    ctx->pc = 0x2291ACu;
    // 0x2291ac: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2291ACu;
    {
        const bool branch_taken_0x2291ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291ac) {
            ctx->pc = 0x229014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229014;
        }
    }
    ctx->pc = 0x2291B4u;
    // 0x2291b4: 0x0  nop
    ctx->pc = 0x2291b4u;
    // NOP
label_2291b8:
    // 0x2291b8: 0x10a0ffc3  beqz        $a1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2291B8u;
    {
        const bool branch_taken_0x2291b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291b8) {
            ctx->pc = 0x2290C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290c8;
        }
    }
    ctx->pc = 0x2291C0u;
    // 0x2291c0: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2291C0u;
    {
        const bool branch_taken_0x2291c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291c0) {
            ctx->pc = 0x2290A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2290a0;
        }
    }
    ctx->pc = 0x2291C8u;
label_2291c8:
    // 0x2291c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2291c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2291cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2291ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2291d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2291d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2291d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2291d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2291d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2291d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2291dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2291dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2291e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2291e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2291e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2291e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2291e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2291E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2291ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291E8u;
        // 0x2291ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2291E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2291F0u;
label_2291f0:
    // 0x2291f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2291f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2291f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2291f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2291f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2291f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2291fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2291fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229200: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x229200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229204: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x229204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229208: 0xc088474  jal         func_2211D0
    ctx->pc = 0x229208u;
    SET_GPR_U32(ctx, 31, 0x229210u);
    ctx->pc = 0x22920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229208u;
    // 0x22920c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x229208u, 0x229210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229210u;
label_229210:
    // 0x229210: 0xc08a010  jal         func_228040
    ctx->pc = 0x229210u;
    SET_GPR_U32(ctx, 31, 0x229218u);
    ctx->pc = 0x229214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229210u;
    // 0x229214: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x229210u, 0x229218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229218u;
label_229218:
    // 0x229218: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x229218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22921c: 0x50450054  beql        $v0, $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x22921Cu;
    {
        const bool branch_taken_0x22921c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x22921c) {
            ctx->pc = 0x229220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22921Cu;
            // 0x229220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229370u;
            goto label_229370;
        }
    }
    ctx->pc = 0x229224u;
    // 0x229224: 0x52000052  beql        $s0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x229224u;
    {
        const bool branch_taken_0x229224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x229224) {
            ctx->pc = 0x229228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229224u;
            // 0x229228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229370u;
            goto label_229370;
        }
    }
    ctx->pc = 0x22922Cu;
    // 0x22922c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22922cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x229230: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x229230u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229234: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x229234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229238: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x229238u;
    {
        const bool branch_taken_0x229238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229238u;
        // 0x22923c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229238) {
            ctx->pc = 0x229340u;
            goto label_229340;
        }
    }
    ctx->pc = 0x229240u;
    // 0x229240: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x229240u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x229244: 0x14200034  bnez        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x229244u;
    {
        const bool branch_taken_0x229244 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x229248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229244u;
        // 0x229248: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229244) {
            ctx->pc = 0x229318u;
            goto label_229318;
        }
    }
    ctx->pc = 0x22924Cu;
    // 0x22924c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x22924cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x229250: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x229250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229254: 0x14200042  bnez        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x229254u;
    {
        const bool branch_taken_0x229254 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x229258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229254u;
        // 0x229258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229254) {
            ctx->pc = 0x229360u;
            goto label_229360;
        }
    }
    ctx->pc = 0x22925Cu;
    // 0x22925c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x22925cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x229260: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x229260u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x229264: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x229264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x229268: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x229268u;
    {
        const bool branch_taken_0x229268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229268) {
            ctx->pc = 0x229360u;
            goto label_229360;
        }
    }
    ctx->pc = 0x229270u;
    // 0x229270: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x229270u;
    {
        const bool branch_taken_0x229270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229270u;
        // 0x229274: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229270) {
            ctx->pc = 0x229360u;
            goto label_229360;
        }
    }
    ctx->pc = 0x229278u;
label_229278:
    // 0x229278: 0x652824  and         $a1, $v1, $a1
    ctx->pc = 0x229278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x22927c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22927Cu;
    {
        const bool branch_taken_0x22927c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x229280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22927Cu;
        // 0x229280: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22927c) {
            ctx->pc = 0x229290u;
            goto label_229290;
        }
    }
    ctx->pc = 0x229284u;
    // 0x229284: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x229284u;
    {
        const bool branch_taken_0x229284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x229284) {
            ctx->pc = 0x229290u;
            goto label_229290;
        }
    }
    ctx->pc = 0x22928Cu;
    // 0x22928c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22928cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_229290:
    // 0x229290: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x229290u;
    {
        const bool branch_taken_0x229290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x229290) {
            ctx->pc = 0x22929Cu;
            goto label_22929c;
        }
    }
    ctx->pc = 0x229298u;
    // 0x229298: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x229298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22929c:
    // 0x22929c: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x22929Cu;
    {
        const bool branch_taken_0x22929c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x22929c) {
            ctx->pc = 0x229318u;
            goto label_229318;
        }
    }
    ctx->pc = 0x2292A4u;
label_2292a4:
    // 0x2292a4: 0x2047021  addu        $t6, $s0, $a0
    ctx->pc = 0x2292a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2292a8: 0x91c64616  lbu         $a2, 0x4616($t6)
    ctx->pc = 0x2292a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17942)));
    // 0x2292ac: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2292acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2292b0: 0x91cc4617  lbu         $t4, 0x4617($t6)
    ctx->pc = 0x2292b0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17943)));
    // 0x2292b4: 0x82282a  slt         $a1, $a0, $v0
    ctx->pc = 0x2292b4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2292b8: 0x91cb4618  lbu         $t3, 0x4618($t6)
    ctx->pc = 0x2292b8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17944)));
    // 0x2292bc: 0x91ca4619  lbu         $t2, 0x4619($t6)
    ctx->pc = 0x2292bcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17945)));
    // 0x2292c0: 0x91c9461a  lbu         $t1, 0x461A($t6)
    ctx->pc = 0x2292c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17946)));
    // 0x2292c4: 0x91c8461b  lbu         $t0, 0x461B($t6)
    ctx->pc = 0x2292c4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17947)));
    // 0x2292c8: 0x1a63021  addu        $a2, $t5, $a2
    ctx->pc = 0x2292c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x2292cc: 0x91c7461c  lbu         $a3, 0x461C($t6)
    ctx->pc = 0x2292ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17948)));
    // 0x2292d0: 0x30cd00ff  andi        $t5, $a2, 0xFF
    ctx->pc = 0x2292d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2292d4: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x2292d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x2292d8: 0x91c6461d  lbu         $a2, 0x461D($t6)
    ctx->pc = 0x2292d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 17949)));
    // 0x2292dc: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x2292dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x2292e0: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x2292e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2292e4: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x2292e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x2292e8: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x2292e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x2292ec: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x2292ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x2292f0: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2292f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2292f4: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x2292f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x2292f8: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2292f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2292fc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2292fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x229300: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x229300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x229304: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x229304u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x229308: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x229308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22930c: 0x14a0ffe5  bnez        $a1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x22930Cu;
    {
        const bool branch_taken_0x22930c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x229310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22930Cu;
        // 0x229310: 0x30cd00ff  andi        $t5, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22930c) {
            ctx->pc = 0x2292A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2292a4;
        }
    }
    ctx->pc = 0x229314u;
    // 0x229314: 0x0  nop
    ctx->pc = 0x229314u;
    // NOP
label_229318:
    // 0x229318: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x229318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22931c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x22931Cu;
    {
        const bool branch_taken_0x22931c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22931c) {
            ctx->pc = 0x229340u;
            goto label_229340;
        }
    }
    ctx->pc = 0x229324u;
label_229324:
    // 0x229324: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x229324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x229328: 0x90454616  lbu         $a1, 0x4616($v0)
    ctx->pc = 0x229328u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17942)));
    // 0x22932c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22932cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x229330: 0x1a52821  addu        $a1, $t5, $a1
    ctx->pc = 0x229330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x229334: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x229334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229338: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x229338u;
    {
        const bool branch_taken_0x229338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229338u;
        // 0x22933c: 0x30ad00ff  andi        $t5, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229338) {
            ctx->pc = 0x229324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229324;
        }
    }
    ctx->pc = 0x229340u;
label_229340:
    // 0x229340: 0x1b11021  addu        $v0, $t5, $s1
    ctx->pc = 0x229340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x229344: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x229344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229348: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x229348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22934c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22934cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x229350: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x229350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229354: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x229354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x229358: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x229358u;
    {
        const bool branch_taken_0x229358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229358u;
        // 0x22935c: 0x90424ab8  lbu         $v0, 0x4AB8($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229358) {
            ctx->pc = 0x229370u;
            goto label_229370;
        }
    }
    ctx->pc = 0x229360u;
label_229360:
    // 0x229360: 0x10c0ffce  beqz        $a2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x229360u;
    {
        const bool branch_taken_0x229360 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x229360) {
            ctx->pc = 0x22929Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22929c;
        }
    }
    ctx->pc = 0x229368u;
    // 0x229368: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x229368u;
    {
        const bool branch_taken_0x229368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229368u;
        // 0x22936c: 0x3c058000  lui         $a1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229368) {
            ctx->pc = 0x229278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229278;
        }
    }
    ctx->pc = 0x229370u;
label_229370:
    // 0x229370: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x229370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229374: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x229374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22937c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22937cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229380: 0x3e00008  jr          $ra
    ctx->pc = 0x229380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229380u;
        // 0x229384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229388u;
    // 0x229388: 0x0  nop
    ctx->pc = 0x229388u;
    // NOP
    // 0x22938c: 0x0  nop
    ctx->pc = 0x22938cu;
    // NOP
    ctx->pc = 0x229390u;
}
