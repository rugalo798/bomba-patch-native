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

// Function: sub_00232F40
// Address: 0x232f40 - 0x2330a0
void sub_00232F40_0x232f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232F40_0x232f40");
#endif

    switch (ctx->pc) {
        case 0x232fb4u: goto label_232fb4;
        case 0x232fd0u: goto label_232fd0;
        case 0x232fd8u: goto label_232fd8;
        case 0x233020u: goto label_233020;
        case 0x233050u: goto label_233050;
        case 0x233070u: goto label_233070;
        default: break;
    }

    ctx->pc = 0x232f40u;

    // 0x232f40: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x232f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x232f44: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x232f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x232f48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x232f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x232f4c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x232f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x232f50: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x232f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x232f54: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x232f54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f58: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x232f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x232f5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x232f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x232f60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x232f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x232f64: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x232f64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f68: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x232f68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x232f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x232f70: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x232f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x232f74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232f7c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x232f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x232f80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232f84: 0x24c61490  addiu       $a2, $a2, 0x1490
    ctx->pc = 0x232f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5264));
    // 0x232f88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x232f88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f8c: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x232f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x232f90: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x232f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x232f94: 0xc78821  addu        $s1, $a2, $a3
    ctx->pc = 0x232f94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x232f98: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x232f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x232f9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x232f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x232fa0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x232fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x232fa4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x232fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x232fa8: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x232fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x232fac: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x232facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x232fb0: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x232fb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_232fb4:
    // 0x232fb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232fb8: 0x12a20007  beq         $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x232FB8u;
    {
        const bool branch_taken_0x232fb8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x232fb8) {
            ctx->pc = 0x232FD8u;
            goto label_232fd8;
        }
    }
    ctx->pc = 0x232FC0u;
    // 0x232fc0: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x232FC0u;
    {
        const bool branch_taken_0x232fc0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x232fc0) {
            ctx->pc = 0x232FD0u;
            goto label_232fd0;
        }
    }
    ctx->pc = 0x232FC8u;
    // 0x232fc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x232FC8u;
    {
        const bool branch_taken_0x232fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232fc8) {
            ctx->pc = 0x232FE0u;
            goto label_232fe0;
        }
    }
    ctx->pc = 0x232FD0u;
label_232fd0:
    // 0x232fd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x232FD0u;
    {
        const bool branch_taken_0x232fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232FD0u;
        // 0x232fd4: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232fd0) {
            ctx->pc = 0x232FE0u;
            goto label_232fe0;
        }
    }
    ctx->pc = 0x232FD8u;
label_232fd8:
    // 0x232fd8: 0x92320007  lbu         $s2, 0x7($s1)
    ctx->pc = 0x232fd8u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x232fdc: 0x0  nop
    ctx->pc = 0x232fdcu;
    // NOP
label_232fe0:
    // 0x232fe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232fe4: 0x1282000e  beq         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x232FE4u;
    {
        const bool branch_taken_0x232fe4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x232fe4) {
            ctx->pc = 0x233020u;
            goto label_233020;
        }
    }
    ctx->pc = 0x232FECu;
    // 0x232fec: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x232FECu;
    {
        const bool branch_taken_0x232fec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x232fec) {
            ctx->pc = 0x233000u;
            goto label_233000;
        }
    }
    ctx->pc = 0x232FF4u;
    // 0x232ff4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x232FF4u;
    {
        const bool branch_taken_0x232ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232ff4) {
            ctx->pc = 0x233040u;
            goto label_233040;
        }
    }
    ctx->pc = 0x232FFCu;
    // 0x232ffc: 0x0  nop
    ctx->pc = 0x232ffcu;
    // NOP
label_233000:
    // 0x233000: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x233000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x233004: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x233004u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x233008: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x233008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23300c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x23300cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233010: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x233014: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x233014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x233018: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x233018u;
    {
        const bool branch_taken_0x233018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233018u;
        // 0x23301c: 0x24570094  addiu       $s7, $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233018) {
            ctx->pc = 0x233040u;
            goto label_233040;
        }
    }
    ctx->pc = 0x233020u;
label_233020:
    // 0x233020: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x233020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x233024: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x233024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x233028: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x233028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23302c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x23302cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233030: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x233034: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x233034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x233038: 0x24570068  addiu       $s7, $v0, 0x68
    ctx->pc = 0x233038u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x23303c: 0x0  nop
    ctx->pc = 0x23303cu;
    // NOP
label_233040:
    // 0x233040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233044: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x233044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233048: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x233048u;
    SET_GPR_U32(ctx, 31, 0x233050u);
    ctx->pc = 0x23304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233048u;
    // 0x23304c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x233048u, 0x233050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233050u;
label_233050:
    // 0x233050: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x233050u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x233054: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x233054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x233058: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x233058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x23305c: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x23305Cu;
    {
        const bool branch_taken_0x23305c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x233060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23305Cu;
        // 0x233060: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23305c) {
            ctx->pc = 0x232FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232fb4;
        }
    }
    ctx->pc = 0x233064u;
    // 0x233064: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x233064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233068: 0xc08cc5c  jal         func_233170
    ctx->pc = 0x233068u;
    SET_GPR_U32(ctx, 31, 0x233070u);
    ctx->pc = 0x23306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233068u;
    // 0x23306c: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233170u, 0x233068u, 0x233070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233070u;
label_233070:
    // 0x233070: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x233070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x233074: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x233074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x233078: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x233078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23307c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23307cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233080: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x233080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233084: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233088: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23308c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23308cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233098: 0x3e00008  jr          $ra
    ctx->pc = 0x233098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233098u;
        // 0x23309c: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2330A0u;
}
