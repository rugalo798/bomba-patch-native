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

// Function: sub_001B9AB0
// Address: 0x1b9ab0 - 0x1b9be0
void sub_001B9AB0_0x1b9ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9AB0_0x1b9ab0");
#endif

    switch (ctx->pc) {
        case 0x1b9ae0u: goto label_1b9ae0;
        case 0x1b9af4u: goto label_1b9af4;
        case 0x1b9afcu: goto label_1b9afc;
        case 0x1b9b18u: goto label_1b9b18;
        case 0x1b9b28u: goto label_1b9b28;
        case 0x1b9b44u: goto label_1b9b44;
        case 0x1b9b68u: goto label_1b9b68;
        case 0x1b9b88u: goto label_1b9b88;
        case 0x1b9b94u: goto label_1b9b94;
        case 0x1b9ba8u: goto label_1b9ba8;
        case 0x1b9bb4u: goto label_1b9bb4;
        default: break;
    }

    ctx->pc = 0x1b9ab0u;

    // 0x1b9ab0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b9ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b9ab4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b9ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b9ab8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b9ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b9abc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b9abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b9ac0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b9ac0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ac4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b9ac8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b9ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b9acc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b9ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9ad4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9ad8: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1B9AD8u;
    SET_GPR_U32(ctx, 31, 0x1B9AE0u);
    ctx->pc = 0x1B9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9AD8u;
    // 0x1b9adc: 0x26d00030  addiu       $s0, $s6, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1B9AD8u, 0x1B9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9AE0u;
label_1b9ae0:
    // 0x1b9ae0: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1b9ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1b9ae4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b9ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ae8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b9ae8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9aec: 0x2652ac50  addiu       $s2, $s2, -0x53B0
    ctx->pc = 0x1b9aecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945872));
    // 0x1b9af0: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x1b9af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b9af4:
    // 0x1b9af4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B9AF4u;
    SET_GPR_U32(ctx, 31, 0x1B9AFCu);
    ctx->pc = 0x1B9AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9AF4u;
    // 0x1b9af8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B9AF4u, 0x1B9AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9AFCu;
label_1b9afc:
    // 0x1b9afc: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x1b9afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b9b00: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x1b9b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b9b04: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x1b9b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b9b08: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x1b9b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1b9b0c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b9b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b10: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1B9B10u;
    SET_GPR_U32(ctx, 31, 0x1B9B18u);
    ctx->pc = 0x1B9B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B10u;
    // 0x1b9b14: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1B9B10u, 0x1B9B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B18u;
label_1b9b18:
    // 0x1b9b18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b9b18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b1c: 0x2645001c  addiu       $a1, $s2, 0x1C
    ctx->pc = 0x1b9b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x1b9b20: 0xc079550  jal         func_1E5540
    ctx->pc = 0x1B9B20u;
    SET_GPR_U32(ctx, 31, 0x1B9B28u);
    ctx->pc = 0x1B9B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B20u;
    // 0x1b9b24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5540u, 0x1B9B20u, 0x1B9B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B28u;
label_1b9b28:
    // 0x1b9b28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b9b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9b2c: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x1b9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b9b30: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9B30u;
    {
        const bool branch_taken_0x1b9b30 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1B9B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B30u;
        // 0x1b9b34: 0xae330008  sw          $s3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b30) {
            ctx->pc = 0x1B9B44u;
            goto label_1b9b44;
        }
    }
    ctx->pc = 0x1B9B38u;
    // 0x1b9b38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b9b38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9b3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9B3Cu;
    {
        const bool branch_taken_0x1b9b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B3Cu;
        // 0x1b9b40: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b3c) {
            ctx->pc = 0x1B9B60u;
            goto label_1b9b60;
        }
    }
    ctx->pc = 0x1B9B44u;
label_1b9b44:
    // 0x1b9b44: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1b9b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b9b48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b9b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b9b4c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1b9b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b9b50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b9b50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9b54: 0x0  nop
    ctx->pc = 0x1b9b54u;
    // NOP
    // 0x1b9b58: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1b9b58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1b9b5c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1b9b5cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1b9b60:
    // 0x1b9b60: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1B9B60u;
    SET_GPR_U32(ctx, 31, 0x1B9B68u);
    ctx->pc = 0x1B9B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B60u;
    // 0x1b9b64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1B9B60u, 0x1B9B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B68u;
label_1b9b68:
    // 0x1b9b68: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b9b68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b9b6c: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x1b9b6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1b9b70: 0x2e820003  sltiu       $v0, $s4, 0x3
    ctx->pc = 0x1b9b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9b74: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B9B74u;
    {
        const bool branch_taken_0x1b9b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B74u;
        // 0x1b9b78: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b74) {
            ctx->pc = 0x1B9AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9af4;
        }
    }
    ctx->pc = 0x1B9B7Cu;
    // 0x1b9b7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b9b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b80: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1B9B80u;
    SET_GPR_U32(ctx, 31, 0x1B9B88u);
    ctx->pc = 0x1B9B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B80u;
    // 0x1b9b84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1B9B80u, 0x1B9B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B88u;
label_1b9b88:
    // 0x1b9b88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b9b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b8c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1B9B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B9B94u);
    ctx->pc = 0x1B9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B8Cu;
    // 0x1b9b90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1B9B8Cu, 0x1B9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B94u;
label_1b9b94:
    // 0x1b9b94: 0x3c02c53b  lui         $v0, 0xC53B
    ctx->pc = 0x1b9b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50491 << 16));
    // 0x1b9b98: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1b9b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1b9b9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b9b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b9ba0: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1B9BA0u;
    SET_GPR_U32(ctx, 31, 0x1B9BA8u);
    ctx->pc = 0x1B9BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BA0u;
    // 0x1b9ba4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1B9BA0u, 0x1B9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BA8u;
label_1b9ba8:
    // 0x1b9ba8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b9ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9bac: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1B9BACu;
    SET_GPR_U32(ctx, 31, 0x1B9BB4u);
    ctx->pc = 0x1B9BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BACu;
    // 0x1b9bb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1B9BACu, 0x1B9BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BB4u;
label_1b9bb4:
    // 0x1b9bb4: 0xaed50004  sw          $s5, 0x4($s6)
    ctx->pc = 0x1b9bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 21));
    // 0x1b9bb8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b9bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9bbc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b9bbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9bc0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b9bc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9bc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b9bc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9bc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9bcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9bd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9bd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BD8u;
        // 0x1b9bdc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9BE0u;
}
