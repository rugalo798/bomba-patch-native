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

// Function: sub_00299EC0
// Address: 0x299ec0 - 0x29a0f0
void sub_00299EC0_0x299ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299EC0_0x299ec0");
#endif

    switch (ctx->pc) {
        case 0x299f20u: goto label_299f20;
        case 0x299fdcu: goto label_299fdc;
        case 0x29a008u: goto label_29a008;
        case 0x29a02cu: goto label_29a02c;
        case 0x29a030u: goto label_29a030;
        case 0x29a07cu: goto label_29a07c;
        case 0x29a094u: goto label_29a094;
        case 0x29a09cu: goto label_29a09c;
        case 0x29a0b0u: goto label_29a0b0;
        case 0x29a0c4u: goto label_29a0c4;
        default: break;
    }

    ctx->pc = 0x299ec0u;

    // 0x299ec0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x299ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x299ec4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x299ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x299ec8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x299ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x299ecc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x299eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x299ed0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x299ed0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ed4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x299ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x299ed8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x299ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x299edc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x299edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x299ee0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x299ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x299ee4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x299ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x299ee8: 0x3c13005c  lui         $s3, 0x5C
    ctx->pc = 0x299ee8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
    // 0x299eec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x299eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x299ef0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x299ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x299ef4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x299ef4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x299ef8: 0x267313b0  addiu       $s3, $s3, 0x13B0
    ctx->pc = 0x299ef8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5040));
    // 0x299efc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x299efcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x299f00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x299f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x299f04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x299f04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x299f08: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x299f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x299f0c: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x299f0cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x299f10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x299f10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299f14: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x299f14u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x299f18: 0x24720104  addiu       $s2, $v1, 0x104
    ctx->pc = 0x299f18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 260));
    // 0x299f1c: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x299f1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
label_299f20:
    // 0x299f20: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x299f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x299f24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x299f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299f28: 0x2868804  sllv        $s1, $a2, $s4
    ctx->pc = 0x299f28u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 20) & 0x1F));
    // 0x299f2c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x299f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x299f30: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x299F30u;
    {
        const bool branch_taken_0x299f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x299f30) {
            ctx->pc = 0x29A07Cu;
            goto label_29a07c;
        }
    }
    ctx->pc = 0x299F38u;
    // 0x299f38: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x299f38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x299f3c: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x299f3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x299f40: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x299F40u;
    {
        const bool branch_taken_0x299f40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x299F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F40u;
        // 0x299f44: 0x26700104  addiu       $s0, $s3, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299f40) {
            ctx->pc = 0x299FDCu;
            goto label_299fdc;
        }
    }
    ctx->pc = 0x299F48u;
    // 0x299f48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x299f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x299f4c: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x299F4Cu;
    {
        const bool branch_taken_0x299f4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x299f4c) {
            ctx->pc = 0x299F60u;
            goto label_299f60;
        }
    }
    ctx->pc = 0x299F54u;
    // 0x299f54: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x299f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x299f58: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x299f58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x299f5c: 0x3010  mfhi        $a2
    ctx->pc = 0x299f5cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_299f60:
    // 0x299f60: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x299f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x299f64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x299f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x299f68: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x299f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x299f6c: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x299f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x299f70: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x299f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x299f74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x299f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x299f78: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x299f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x299f7c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x299f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299f80: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x299f80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x299f84: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x299F84u;
    {
        const bool branch_taken_0x299f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x299f84) {
            ctx->pc = 0x299FD4u;
            goto label_299fd4;
        }
    }
    ctx->pc = 0x299F8Cu;
    // 0x299f8c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x299f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x299f90: 0x50a30004  beql        $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x299F90u;
    {
        const bool branch_taken_0x299f90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x299f90) {
            ctx->pc = 0x299F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299F90u;
            // 0x299f94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299FA4u;
            goto label_299fa4;
        }
    }
    ctx->pc = 0x299F98u;
    // 0x299f98: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x299f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x299f9c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x299f9cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x299fa0: 0x2810  mfhi        $a1
    ctx->pc = 0x299fa0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_299fa4:
    // 0x299fa4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x299fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x299fa8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x299fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x299fac: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x299facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x299fb0: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x299fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x299fb4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x299fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x299fb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x299fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x299fbc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x299fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x299fc0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x299fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x299fc4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x299fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299fc8: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x299fc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x299fcc: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x299FCCu;
    {
        const bool branch_taken_0x299fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x299fcc) {
            ctx->pc = 0x29A02Cu;
            goto label_29a02c;
        }
    }
    ctx->pc = 0x299FD4u;
label_299fd4:
    // 0x299fd4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x299FD4u;
    {
        const bool branch_taken_0x299fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299FD4u;
        // 0x299fd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299fd4) {
            ctx->pc = 0x29A030u;
            goto label_29a030;
        }
    }
    ctx->pc = 0x299FDCu;
label_299fdc:
    // 0x299fdc: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x299fdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x299fe0: 0x5420002c  bnel        $at, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x299FE0u;
    {
        const bool branch_taken_0x299fe0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x299fe0) {
            ctx->pc = 0x299FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299FE0u;
            // 0x299fe4: 0x24a4ffe9  addiu       $a0, $a1, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A094u;
            goto label_29a094;
        }
    }
    ctx->pc = 0x299FE8u;
    // 0x299fe8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x299fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x299fec: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x299FECu;
    {
        const bool branch_taken_0x299fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x299fec) {
            ctx->pc = 0x29A008u;
            goto label_29a008;
        }
    }
    ctx->pc = 0x299FF4u;
    // 0x299ff4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x299ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x299ff8: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x299FF8u;
    {
        const bool branch_taken_0x299ff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x299ff8) {
            ctx->pc = 0x29A02Cu;
            goto label_29a02c;
        }
    }
    ctx->pc = 0x29A000u;
    // 0x29a000: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29A000u;
    {
        const bool branch_taken_0x29a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A000u;
        // 0x29a004: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a000) {
            ctx->pc = 0x29A030u;
            goto label_29a030;
        }
    }
    ctx->pc = 0x29A008u;
label_29a008:
    // 0x29a008: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29a008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29a00c: 0xc4601410  lwc1        $f0, 0x1410($v1)
    ctx->pc = 0x29a00cu;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a010: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29a010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a014: 0x0  nop
    ctx->pc = 0x29a014u;
    // NOP
    // 0x29a018: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29a018u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a01c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A01Cu;
    {
        const bool branch_taken_0x29a01c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a01c) {
            ctx->pc = 0x29A02Cu;
            goto label_29a02c;
        }
    }
    ctx->pc = 0x29A024u;
    // 0x29a024: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29A024u;
    {
        const bool branch_taken_0x29a024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A024u;
        // 0x29a028: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a024) {
            ctx->pc = 0x29A030u;
            goto label_29a030;
        }
    }
    ctx->pc = 0x29A02Cu;
label_29a02c:
    // 0x29a02c: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x29a02cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_29a030:
    // 0x29a030: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x29A030u;
    {
        const bool branch_taken_0x29a030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a030) {
            ctx->pc = 0x29A0B0u;
            goto label_29a0b0;
        }
    }
    ctx->pc = 0x29A038u;
    // 0x29a038: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29a038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a03c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29a03cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x29a040: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x29a040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a044: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x29A044u;
    {
        const bool branch_taken_0x29a044 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a044) {
            ctx->pc = 0x29A0B0u;
            goto label_29a0b0;
        }
    }
    ctx->pc = 0x29A04Cu;
    // 0x29a04c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x29a04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a050: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29a050u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x29a054: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x29a054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a058: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x29A058u;
    {
        const bool branch_taken_0x29a058 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a058) {
            ctx->pc = 0x29A0B0u;
            goto label_29a0b0;
        }
    }
    ctx->pc = 0x29A060u;
    // 0x29a060: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x29a060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a064: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x29a064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a068: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29a068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29a06c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29a06cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x29a070: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x29a070u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a074: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x29A074u;
    {
        const bool branch_taken_0x29a074 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a074) {
            ctx->pc = 0x29A0B0u;
            goto label_29a0b0;
        }
    }
    ctx->pc = 0x29A07Cu;
label_29a07c:
    // 0x29a07c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x29a07cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x29a080: 0x2a83001d  slti        $v1, $s4, 0x1D
    ctx->pc = 0x29a080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x29a084: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x29A084u;
    {
        const bool branch_taken_0x29a084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A084u;
        // 0x29a088: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a084) {
            ctx->pc = 0x299F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299f20;
        }
    }
    ctx->pc = 0x29A08Cu;
    // 0x29a08c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29A08Cu;
    {
        const bool branch_taken_0x29a08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A08Cu;
        // 0x29a090: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a08c) {
            ctx->pc = 0x29A0C4u;
            goto label_29a0c4;
        }
    }
    ctx->pc = 0x29A094u;
label_29a094:
    // 0x29a094: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x29A094u;
    SET_GPR_U32(ctx, 31, 0x29A09Cu);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x29A094u, 0x29A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A09Cu;
label_29a09c:
    // 0x29a09c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x29a09cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29a0a0: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x29A0A0u;
    {
        const bool branch_taken_0x29a0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a0a0) {
            ctx->pc = 0x29A02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a02c;
        }
    }
    ctx->pc = 0x29A0A8u;
    // 0x29a0a8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x29A0A8u;
    {
        const bool branch_taken_0x29a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0A8u;
        // 0x29a0ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a0a8) {
            ctx->pc = 0x29A030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a030;
        }
    }
    ctx->pc = 0x29A0B0u;
label_29a0b0:
    // 0x29a0b0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x29a0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x29a0b4: 0x2202027  not         $a0, $s1
    ctx->pc = 0x29a0b4u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 17) | GPR_U64(ctx, 0)));
    // 0x29a0b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x29a0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x29a0bc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x29A0BCu;
    {
        const bool branch_taken_0x29a0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0BCu;
        // 0x29a0c0: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a0bc) {
            ctx->pc = 0x29A07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a07c;
        }
    }
    ctx->pc = 0x29A0C4u;
label_29a0c4:
    // 0x29a0c4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x29a0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x29a0c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x29a0c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29a0cc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x29a0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x29a0d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x29a0d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a0d4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29a0d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29a0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a0dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29a0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a0e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29a0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a0e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29a0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x29A0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0E8u;
        // 0x29a0ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A0F0u;
}
