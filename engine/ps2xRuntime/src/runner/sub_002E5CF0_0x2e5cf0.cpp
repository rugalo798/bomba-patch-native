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

// Function: sub_002E5CF0
// Address: 0x2e5cf0 - 0x2e5ef0
void sub_002E5CF0_0x2e5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5CF0_0x2e5cf0");
#endif

    switch (ctx->pc) {
        case 0x2e5d28u: goto label_2e5d28;
        case 0x2e5d48u: goto label_2e5d48;
        case 0x2e5d64u: goto label_2e5d64;
        case 0x2e5de4u: goto label_2e5de4;
        case 0x2e5e50u: goto label_2e5e50;
        case 0x2e5e58u: goto label_2e5e58;
        case 0x2e5e80u: goto label_2e5e80;
        case 0x2e5e88u: goto label_2e5e88;
        case 0x2e5ea4u: goto label_2e5ea4;
        case 0x2e5eacu: goto label_2e5eac;
        case 0x2e5ebcu: goto label_2e5ebc;
        case 0x2e5ec4u: goto label_2e5ec4;
        case 0x2e5ed4u: goto label_2e5ed4;
        case 0x2e5edcu: goto label_2e5edc;
        default: break;
    }

    ctx->pc = 0x2e5cf0u;

    // 0x2e5cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e5cf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5cf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e5cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e5cfc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e5d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e5d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e5d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e5d08: 0x9044184c  lbu         $a0, 0x184C($v0)
    ctx->pc = 0x2e5d08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x2e5d0c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5D0Cu;
    {
        const bool branch_taken_0x2e5d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D0Cu;
        // 0x2e5d10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d0c) {
            ctx->pc = 0x2E5D28u;
            goto label_2e5d28;
        }
    }
    ctx->pc = 0x2E5D14u;
    // 0x2e5d14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e5d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5d18: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5d18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5d1c: 0x0  nop
    ctx->pc = 0x2e5d1cu;
    // NOP
    // 0x2e5d20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5D20u;
    {
        const bool branch_taken_0x2e5d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D20u;
        // 0x2e5d24: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d20) {
            ctx->pc = 0x2E5D2Cu;
            goto label_2e5d2c;
        }
    }
    ctx->pc = 0x2E5D28u;
label_2e5d28:
    // 0x2e5d28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5d2c:
    // 0x2e5d2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e5d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5d30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5d34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5d38: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5d3c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5d40: 0xc0b1628  jal         func_2C58A0
    ctx->pc = 0x2E5D40u;
    SET_GPR_U32(ctx, 31, 0x2E5D48u);
    ctx->pc = 0x2E5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5D40u;
    // 0x2e5d44: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C58A0u, 0x2E5D40u, 0x2E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5D48u;
label_2e5d48:
    // 0x2e5d48: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5D48u;
    {
        const bool branch_taken_0x2e5d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5d48) {
            ctx->pc = 0x2E5D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5D48u;
            // 0x2e5d4c: 0x86030014  lh          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5D64u;
            goto label_2e5d64;
        }
    }
    ctx->pc = 0x2E5D50u;
    // 0x2e5d50: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2e5d50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2e5d54: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x2e5d54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e5d58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2e5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2e5d5c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2E5D5Cu;
    {
        const bool branch_taken_0x2e5d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5D5Cu;
        // 0x2e5d60: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5d5c) {
            ctx->pc = 0x2E5E50u;
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5D64u;
label_2e5d64:
    // 0x2e5d64: 0x3c0245e7  lui         $v0, 0x45E7
    ctx->pc = 0x2e5d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17895 << 16));
    // 0x2e5d68: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2e5d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e5d6c: 0x34420667  ori         $v0, $v0, 0x667
    ctx->pc = 0x2e5d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1639);
    // 0x2e5d70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5d74: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2e5d74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2e5d78: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x2e5d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e5d7c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2e5d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2e5d80: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2e5d80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2e5d84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e5d84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5d88: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x2E5D88u;
    {
        const bool branch_taken_0x2e5d88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5d88) {
            ctx->pc = 0x2E5DE4u;
            goto label_2e5de4;
        }
    }
    ctx->pc = 0x2E5D90u;
    // 0x2e5d90: 0x3c02463d  lui         $v0, 0x463D
    ctx->pc = 0x2e5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17981 << 16));
    // 0x2e5d94: 0x34425a00  ori         $v0, $v0, 0x5A00
    ctx->pc = 0x2e5d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23040);
    // 0x2e5d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5d9c: 0x0  nop
    ctx->pc = 0x2e5d9cu;
    // NOP
    // 0x2e5da0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5da0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5da4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x2E5DA4u;
    {
        const bool branch_taken_0x2e5da4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5da4) {
            ctx->pc = 0x2E5DE4u;
            goto label_2e5de4;
        }
    }
    ctx->pc = 0x2E5DACu;
    // 0x2e5dac: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x2e5dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5db0: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x2e5db0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5db4: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2e5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2e5db8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2e5db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2e5dbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5dbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5dc0: 0x0  nop
    ctx->pc = 0x2e5dc0u;
    // NOP
    // 0x2e5dc4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2e5dc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5dc8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5DC8u;
    {
        const bool branch_taken_0x2e5dc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5dc8) {
            ctx->pc = 0x2E5DE4u;
            goto label_2e5de4;
        }
    }
    ctx->pc = 0x2E5DD0u;
    // 0x2e5dd0: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2e5dd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2e5dd4: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x2e5dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e5dd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2e5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2e5ddc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2E5DDCu;
    {
        const bool branch_taken_0x2e5ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5DDCu;
        // 0x2e5de0: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ddc) {
            ctx->pc = 0x2E5E50u;
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5DE4u;
label_2e5de4:
    // 0x2e5de4: 0x3c0245e7  lui         $v0, 0x45E7
    ctx->pc = 0x2e5de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17895 << 16));
    // 0x2e5de8: 0x34420667  ori         $v0, $v0, 0x667
    ctx->pc = 0x2e5de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1639);
    // 0x2e5dec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5df0: 0x0  nop
    ctx->pc = 0x2e5df0u;
    // NOP
    // 0x2e5df4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e5df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5df8: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x2E5DF8u;
    {
        const bool branch_taken_0x2e5df8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5df8) {
            ctx->pc = 0x2E5E58u;
            goto label_2e5e58;
        }
    }
    ctx->pc = 0x2E5E00u;
    // 0x2e5e00: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2e5e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2e5e04: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2e5e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2e5e08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5e0c: 0x0  nop
    ctx->pc = 0x2e5e0cu;
    // NOP
    // 0x2e5e10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5e10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5e14: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2E5E14u;
    {
        const bool branch_taken_0x2e5e14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5e14) {
            ctx->pc = 0x2E5E58u;
            goto label_2e5e58;
        }
    }
    ctx->pc = 0x2E5E1Cu;
    // 0x2e5e1c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x2e5e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5e20: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5e20u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5e24: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2e5e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2e5e28: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2e5e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2e5e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5e30: 0x0  nop
    ctx->pc = 0x2e5e30u;
    // NOP
    // 0x2e5e34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5e34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5e38: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5E38u;
    {
        const bool branch_taken_0x2e5e38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5e38) {
            ctx->pc = 0x2E5E58u;
            goto label_2e5e58;
        }
    }
    ctx->pc = 0x2E5E40u;
    // 0x2e5e40: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2e5e40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2e5e44: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x2e5e44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e5e48: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e5e4c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x2e5e4cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_2e5e50:
    // 0x2e5e50: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2E5E50u;
    {
        const bool branch_taken_0x2e5e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E50u;
        // 0x2e5e54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e50) {
            ctx->pc = 0x2E5EDCu;
            goto label_2e5edc;
        }
    }
    ctx->pc = 0x2E5E58u;
label_2e5e58:
    // 0x2e5e58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5e5c: 0x90421913  lbu         $v0, 0x1913($v0)
    ctx->pc = 0x2e5e5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571913u));
    // 0x2e5e60: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5E60u;
    {
        const bool branch_taken_0x2e5e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5e60) {
            ctx->pc = 0x2E5E80u;
            goto label_2e5e80;
        }
    }
    ctx->pc = 0x2E5E68u;
    // 0x2e5e68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5e6c: 0x8c42180c  lw          $v0, 0x180C($v0)
    ctx->pc = 0x2e5e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2e5e70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5E70u;
    {
        const bool branch_taken_0x2e5e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5e70) {
            ctx->pc = 0x2E5E80u;
            goto label_2e5e80;
        }
    }
    ctx->pc = 0x2E5E78u;
    // 0x2e5e78: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2E5E78u;
    {
        const bool branch_taken_0x2e5e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E78u;
        // 0x2e5e7c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e78) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5E80u;
label_2e5e80:
    // 0x2e5e80: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E5E80u;
    SET_GPR_U32(ctx, 31, 0x2E5E88u);
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E5E80u, 0x2E5E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5E88u;
label_2e5e88:
    // 0x2e5e88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5e8c: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E5E8Cu;
    {
        const bool branch_taken_0x2e5e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e5e8c) {
            ctx->pc = 0x2E5EBCu;
            goto label_2e5ebc;
        }
    }
    ctx->pc = 0x2E5E94u;
    // 0x2e5e94: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5E94u;
    {
        const bool branch_taken_0x2e5e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5e94) {
            ctx->pc = 0x2E5E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5E94u;
            // 0x2e5e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5EA4u;
            goto label_2e5ea4;
        }
    }
    ctx->pc = 0x2E5E9Cu;
    // 0x2e5e9c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E5E9Cu;
    {
        const bool branch_taken_0x2e5e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5E9Cu;
        // 0x2e5ea0: 0x24110057  addiu       $s1, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5e9c) {
            ctx->pc = 0x2E5ED4u;
            goto label_2e5ed4;
        }
    }
    ctx->pc = 0x2E5EA4u;
label_2e5ea4:
    // 0x2e5ea4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E5EA4u;
    SET_GPR_U32(ctx, 31, 0x2E5EACu);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E5EA4u, 0x2E5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5EACu;
label_2e5eac:
    // 0x2e5eac: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2E5EACu;
    {
        const bool branch_taken_0x2e5eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5eac) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5EB4u;
    // 0x2e5eb4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E5EB4u;
    {
        const bool branch_taken_0x2e5eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EB4u;
        // 0x2e5eb8: 0x24110055  addiu       $s1, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5eb4) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5EBCu;
label_2e5ebc:
    // 0x2e5ebc: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E5EBCu;
    SET_GPR_U32(ctx, 31, 0x2E5EC4u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E5EBCu, 0x2E5EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5EC4u;
label_2e5ec4:
    // 0x2e5ec4: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2E5EC4u;
    {
        const bool branch_taken_0x2e5ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5ec4) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5ECCu;
    // 0x2e5ecc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2E5ECCu;
    {
        const bool branch_taken_0x2e5ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5ECCu;
        // 0x2e5ed0: 0x24110056  addiu       $s1, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ecc) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5ED4u;
label_2e5ed4:
    // 0x2e5ed4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x2E5ED4u;
    {
        const bool branch_taken_0x2e5ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5ed4) {
            ctx->pc = 0x2E5E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5e50;
        }
    }
    ctx->pc = 0x2E5EDCu;
label_2e5edc:
    // 0x2e5edc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e5edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e5ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e5ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e5ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e5ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e5ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E5EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EE8u;
        // 0x2e5eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5EF0u;
}
