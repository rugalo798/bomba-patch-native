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

// Function: sub_0014AE90
// Address: 0x14ae90 - 0x14b0a0
void sub_0014AE90_0x14ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AE90_0x14ae90");
#endif

    switch (ctx->pc) {
        case 0x14aed8u: goto label_14aed8;
        case 0x14aee0u: goto label_14aee0;
        case 0x14aeecu: goto label_14aeec;
        case 0x14af48u: goto label_14af48;
        case 0x14af58u: goto label_14af58;
        case 0x14af64u: goto label_14af64;
        case 0x14afc0u: goto label_14afc0;
        case 0x14aff8u: goto label_14aff8;
        case 0x14b010u: goto label_14b010;
        case 0x14b028u: goto label_14b028;
        case 0x14b040u: goto label_14b040;
        case 0x14b048u: goto label_14b048;
        case 0x14b050u: goto label_14b050;
        case 0x14b058u: goto label_14b058;
        case 0x14b060u: goto label_14b060;
        case 0x14b068u: goto label_14b068;
        default: break;
    }

    ctx->pc = 0x14ae90u;

    // 0x14ae90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x14ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x14ae94: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x14ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x14ae98: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14ae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14ae9c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14ae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14aea0: 0xe8b821  addu        $s7, $a3, $t0
    ctx->pc = 0x14aea0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14aea4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14aea8: 0xf7082a  slt         $at, $a3, $s7
    ctx->pc = 0x14aea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x14aeac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14aeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14aeb0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14aeb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aeb4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14aeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14aeb8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x14aeb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aebc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14aebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14aec0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x14aec0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14aec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14aec8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14aec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aecc: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x14AECCu;
    {
        const bool branch_taken_0x14aecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AECCu;
        // 0x14aed0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aecc) {
            ctx->pc = 0x14B038u;
            goto label_14b038;
        }
    }
    ctx->pc = 0x14AED4u;
    // 0x14aed4: 0x78880  sll         $s1, $a3, 2
    ctx->pc = 0x14aed4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_14aed8:
    // 0x14aed8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14AED8u;
    SET_GPR_U32(ctx, 31, 0x14AEE0u);
    ctx->pc = 0x14AEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AED8u;
    // 0x14aedc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14AED8u, 0x14AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEE0u;
label_14aee0:
    // 0x14aee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14aee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aee4: 0xc050244  jal         func_140910
    ctx->pc = 0x14AEE4u;
    SET_GPR_U32(ctx, 31, 0x14AEECu);
    ctx->pc = 0x14AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AEE4u;
    // 0x14aee8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14AEE4u, 0x14AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEECu;
label_14aeec:
    // 0x14aeec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14aef0: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14AEF0u;
    {
        const bool branch_taken_0x14aef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14aef0) {
            ctx->pc = 0x14AF40u;
            goto label_14af40;
        }
    }
    ctx->pc = 0x14AEF8u;
    // 0x14aef8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14aefc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AEFCu;
    {
        const bool branch_taken_0x14aefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14aefc) {
            ctx->pc = 0x14AF10u;
            goto label_14af10;
        }
    }
    ctx->pc = 0x14AF04u;
    // 0x14af04: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14AF04u;
    {
        const bool branch_taken_0x14af04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14af04) {
            ctx->pc = 0x14AF48u;
            goto label_14af48;
        }
    }
    ctx->pc = 0x14AF0Cu;
    // 0x14af0c: 0x0  nop
    ctx->pc = 0x14af0cu;
    // NOP
label_14af10:
    // 0x14af10: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14af10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14af14: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14af14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14af18: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14af18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14af1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14af20: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14af24: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14af24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14af28: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14af28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14af2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14af2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14af30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14af30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14af34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AF34u;
    {
        const bool branch_taken_0x14af34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF34u;
        // 0x14af38: 0x2029021  addu        $s2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af34) {
            ctx->pc = 0x14AF50u;
            goto label_14af50;
        }
    }
    ctx->pc = 0x14AF3Cu;
    // 0x14af3c: 0x0  nop
    ctx->pc = 0x14af3cu;
    // NOP
label_14af40:
    // 0x14af40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AF40u;
    {
        const bool branch_taken_0x14af40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF40u;
        // 0x14af44: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af40) {
            ctx->pc = 0x14AF50u;
            goto label_14af50;
        }
    }
    ctx->pc = 0x14AF48u;
label_14af48:
    // 0x14af48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14af48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14af4c: 0x0  nop
    ctx->pc = 0x14af4cu;
    // NOP
label_14af50:
    // 0x14af50: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14AF50u;
    SET_GPR_U32(ctx, 31, 0x14AF58u);
    ctx->pc = 0x14AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AF50u;
    // 0x14af54: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14AF50u, 0x14AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF58u;
label_14af58:
    // 0x14af58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14af58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14af5c: 0xc050244  jal         func_140910
    ctx->pc = 0x14AF5Cu;
    SET_GPR_U32(ctx, 31, 0x14AF64u);
    ctx->pc = 0x14AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AF5Cu;
    // 0x14af60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14AF5Cu, 0x14AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF64u;
label_14af64:
    // 0x14af64: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14af64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14af68: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14AF68u;
    {
        const bool branch_taken_0x14af68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af68) {
            ctx->pc = 0x14AFB8u;
            goto label_14afb8;
        }
    }
    ctx->pc = 0x14AF70u;
    // 0x14af70: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14af70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14af74: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AF74u;
    {
        const bool branch_taken_0x14af74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af74) {
            ctx->pc = 0x14AF88u;
            goto label_14af88;
        }
    }
    ctx->pc = 0x14AF7Cu;
    // 0x14af7c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14AF7Cu;
    {
        const bool branch_taken_0x14af7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14af7c) {
            ctx->pc = 0x14AFC0u;
            goto label_14afc0;
        }
    }
    ctx->pc = 0x14AF84u;
    // 0x14af84: 0x0  nop
    ctx->pc = 0x14af84u;
    // NOP
label_14af88:
    // 0x14af88: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14af88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14af8c: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14af8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14af90: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14af90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14af94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14af94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14af98: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14af9c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14af9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14afa0: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14afa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14afa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14afa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14afa8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14afac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AFACu;
    {
        const bool branch_taken_0x14afac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFACu;
        // 0x14afb0: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afac) {
            ctx->pc = 0x14AFC8u;
            goto label_14afc8;
        }
    }
    ctx->pc = 0x14AFB4u;
    // 0x14afb4: 0x0  nop
    ctx->pc = 0x14afb4u;
    // NOP
label_14afb8:
    // 0x14afb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AFB8u;
    {
        const bool branch_taken_0x14afb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFB8u;
        // 0x14afbc: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afb8) {
            ctx->pc = 0x14AFC8u;
            goto label_14afc8;
        }
    }
    ctx->pc = 0x14AFC0u;
label_14afc0:
    // 0x14afc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14afc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14afc4: 0x0  nop
    ctx->pc = 0x14afc4u;
    // NOP
label_14afc8:
    // 0x14afc8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x14afc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14afcc: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x14afccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14afd0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x14afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14afd4: 0x4420002  bltzl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14AFD4u;
    {
        const bool branch_taken_0x14afd4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14afd4) {
            ctx->pc = 0x14AFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14AFD4u;
            // 0x14afd8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AFE0u;
            goto label_14afe0;
        }
    }
    ctx->pc = 0x14AFDCu;
    // 0x14afdc: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x14afdcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_14afe0:
    // 0x14afe0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x14afe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x14afe4: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x14afe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x14afe8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x14afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14afec: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14AFECu;
    {
        const bool branch_taken_0x14afec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14afec) {
            ctx->pc = 0x14B050u;
            goto label_14b050;
        }
    }
    ctx->pc = 0x14AFF4u;
    // 0x14aff4: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x14aff4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_14aff8:
    // 0x14aff8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x14aff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x14affc: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x14affcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x14b000: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x14b000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14b004: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14B004u;
    {
        const bool branch_taken_0x14b004 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14b004) {
            ctx->pc = 0x14B058u;
            goto label_14b058;
        }
    }
    ctx->pc = 0x14B00Cu;
    // 0x14b00c: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x14b00cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
label_14b010:
    // 0x14b010: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x14b010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x14b014: 0x92820003  lbu         $v0, 0x3($s4)
    ctx->pc = 0x14b014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x14b018: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x14b018u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14b01c: 0x4400010  bltz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14B01Cu;
    {
        const bool branch_taken_0x14b01c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14b01c) {
            ctx->pc = 0x14B060u;
            goto label_14b060;
        }
    }
    ctx->pc = 0x14B024u;
    // 0x14b024: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x14b024u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
label_14b028:
    // 0x14b028: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14b028u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14b02c: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x14b02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x14b030: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x14B030u;
    {
        const bool branch_taken_0x14b030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B030u;
        // 0x14b034: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b030) {
            ctx->pc = 0x14AED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aed8;
        }
    }
    ctx->pc = 0x14B038u;
label_14b038:
    // 0x14b038: 0xc050240  jal         func_140900
    ctx->pc = 0x14B038u;
    SET_GPR_U32(ctx, 31, 0x14B040u);
    ctx->pc = 0x14B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B038u;
    // 0x14b03c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14B038u, 0x14B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B040u;
label_14b040:
    // 0x14b040: 0xc050200  jal         func_140800
    ctx->pc = 0x14B040u;
    SET_GPR_U32(ctx, 31, 0x14B048u);
    ctx->pc = 0x14B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B040u;
    // 0x14b044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14B040u, 0x14B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B048u;
label_14b048:
    // 0x14b048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14B048u;
    {
        const bool branch_taken_0x14b048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b048) {
            ctx->pc = 0x14B068u;
            goto label_14b068;
        }
    }
    ctx->pc = 0x14B050u;
label_14b050:
    // 0x14b050: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x14B050u;
    {
        const bool branch_taken_0x14b050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B050u;
        // 0x14b054: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b050) {
            ctx->pc = 0x14AFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aff8;
        }
    }
    ctx->pc = 0x14B058u;
label_14b058:
    // 0x14b058: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x14B058u;
    {
        const bool branch_taken_0x14b058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B058u;
        // 0x14b05c: 0xa2400002  sb          $zero, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b058) {
            ctx->pc = 0x14B010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b010;
        }
    }
    ctx->pc = 0x14B060u;
label_14b060:
    // 0x14b060: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x14B060u;
    {
        const bool branch_taken_0x14b060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B060u;
        // 0x14b064: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b060) {
            ctx->pc = 0x14B028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b028;
        }
    }
    ctx->pc = 0x14B068u;
label_14b068:
    // 0x14b068: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x14b068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14b06c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14b06cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14b070: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14b070u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14b074: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14b074u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14b078: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14b078u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b07c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b07cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b080: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b08c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B08Cu;
        // 0x14b090: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B094u;
    // 0x14b094: 0x0  nop
    ctx->pc = 0x14b094u;
    // NOP
    // 0x14b098: 0x0  nop
    ctx->pc = 0x14b098u;
    // NOP
    // 0x14b09c: 0x0  nop
    ctx->pc = 0x14b09cu;
    // NOP
    ctx->pc = 0x14b0a0u;
}
