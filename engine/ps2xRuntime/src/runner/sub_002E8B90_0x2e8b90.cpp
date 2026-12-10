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

// Function: sub_002E8B90
// Address: 0x2e8b90 - 0x2e8c90
void sub_002E8B90_0x2e8b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8B90_0x2e8b90");
#endif

    switch (ctx->pc) {
        case 0x2e8be0u: goto label_2e8be0;
        case 0x2e8bf4u: goto label_2e8bf4;
        case 0x2e8c14u: goto label_2e8c14;
        case 0x2e8c38u: goto label_2e8c38;
        case 0x2e8c64u: goto label_2e8c64;
        case 0x2e8c74u: goto label_2e8c74;
        default: break;
    }

    ctx->pc = 0x2e8b90u;

    // 0x2e8b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e8b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e8b94: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2e8b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2e8b98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e8b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e8b9c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2e8b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2e8ba0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8ba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e8ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e8ba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8bac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2e8bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e8bb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e8bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8bb4: 0x90840013  lbu         $a0, 0x13($a0)
    ctx->pc = 0x2e8bb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2e8bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e8bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e8bbc: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x2e8bbcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x2e8bc0: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x2e8bc0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2e8bc4: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2e8bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e8bc8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e8bc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2e8bcc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2e8bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2e8bd0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2e8bd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2e8bd4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2e8bd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2e8bd8: 0xc261d80  jal         func_987600
    ctx->pc = 0x2E8BD8u;
    SET_GPR_U32(ctx, 31, 0x2E8BE0u);
    ctx->pc = 0x2E8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8BD8u;
    // 0x2e8bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987600u, 0x2E8BD8u, 0x2E8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8BE0u;
label_2e8be0:
    // 0x2e8be0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8BE0u;
    {
        const bool branch_taken_0x2e8be0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2e8be0) {
            ctx->pc = 0x2E8BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8BE0u;
            // 0x2e8be4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8BF4u;
            goto label_2e8bf4;
        }
    }
    ctx->pc = 0x2E8BE8u;
    // 0x2e8be8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e8be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e8bec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E8BECu;
    {
        const bool branch_taken_0x2e8bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8BECu;
        // 0x2e8bf0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8bec) {
            ctx->pc = 0x2E8C0Cu;
            goto label_2e8c0c;
        }
    }
    ctx->pc = 0x2E8BF4u;
label_2e8bf4:
    // 0x2e8bf4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2e8bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2e8bf8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2e8bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2e8bfc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2e8bfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e8c00: 0x0  nop
    ctx->pc = 0x2e8c00u;
    // NOP
    // 0x2e8c04: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2e8c04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2e8c08: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2e8c08u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2e8c0c:
    // 0x2e8c0c: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2E8C0Cu;
    SET_GPR_U32(ctx, 31, 0x2E8C14u);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2E8C0Cu, 0x2E8C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C14u;
label_2e8c14:
    // 0x2e8c14: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2e8c14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2e8c18: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2e8c18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2e8c1c: 0x0  nop
    ctx->pc = 0x2e8c1cu;
    // NOP
    // 0x2e8c20: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8C20u;
    {
        const bool branch_taken_0x2e8c20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2E8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C20u;
        // 0x2e8c24: 0x28a03  sra         $s1, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c20) {
            ctx->pc = 0x2E8C30u;
            goto label_2e8c30;
        }
    }
    ctx->pc = 0x2E8C28u;
    // 0x2e8c28: 0x244200ff  addiu       $v0, $v0, 0xFF
    ctx->pc = 0x2e8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 255));
    // 0x2e8c2c: 0x28a03  sra         $s1, $v0, 8
    ctx->pc = 0x2e8c2cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 8));
label_2e8c30:
    // 0x2e8c30: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8C30u;
    SET_GPR_U32(ctx, 31, 0x2E8C38u);
    ctx->pc = 0x2E8C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8C30u;
    // 0x2e8c34: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8C30u, 0x2E8C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8C38u;
label_2e8c38:
    // 0x2e8c38: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2E8C38u;
    {
        const bool branch_taken_0x2e8c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c38) {
            ctx->pc = 0x2E8C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8C38u;
            // 0x2e8c3c: 0x2a210028  slti        $at, $s1, 0x28 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8C64u;
            goto label_2e8c64;
        }
    }
    ctx->pc = 0x2E8C40u;
    // 0x2e8c40: 0x2a220028  slti        $v0, $s1, 0x28
    ctx->pc = 0x2e8c40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2e8c44: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2E8C44u;
    {
        const bool branch_taken_0x2e8c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c44) {
            ctx->pc = 0x2E8C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8C44u;
            // 0x2e8c48: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8C74u;
            goto label_2e8c74;
        }
    }
    ctx->pc = 0x2E8C4Cu;
    // 0x2e8c4c: 0x2a210032  slti        $at, $s1, 0x32
    ctx->pc = 0x2e8c4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2e8c50: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8C50u;
    {
        const bool branch_taken_0x2e8c50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c50) {
            ctx->pc = 0x2E8C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8C50u;
            // 0x2e8c54: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8C5Cu;
            goto label_2e8c5c;
        }
    }
    ctx->pc = 0x2E8C58u;
    // 0x2e8c58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e8c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8c5c:
    // 0x2e8c5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8C5Cu;
    {
        const bool branch_taken_0x2e8c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C5Cu;
        // 0x2e8c60: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c5c) {
            ctx->pc = 0x2E8C78u;
            goto label_2e8c78;
        }
    }
    ctx->pc = 0x2E8C64u;
label_2e8c64:
    // 0x2e8c64: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8C64u;
    {
        const bool branch_taken_0x2e8c64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8c64) {
            ctx->pc = 0x2E8C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8C64u;
            // 0x2e8c68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8C74u;
            goto label_2e8c74;
        }
    }
    ctx->pc = 0x2E8C6Cu;
    // 0x2e8c6c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2E8C6Cu;
    {
        const bool branch_taken_0x2e8c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C6Cu;
        // 0x2e8c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8c6c) {
            ctx->pc = 0x2E8C74u;
            goto label_2e8c74;
        }
    }
    ctx->pc = 0x2E8C74u;
label_2e8c74:
    // 0x2e8c74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e8c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e8c78:
    // 0x2e8c78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8c7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8c80: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8C80u;
        // 0x2e8c84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8C88u;
    // 0x2e8c88: 0x0  nop
    ctx->pc = 0x2e8c88u;
    // NOP
    // 0x2e8c8c: 0x0  nop
    ctx->pc = 0x2e8c8cu;
    // NOP
    ctx->pc = 0x2e8c90u;
}
