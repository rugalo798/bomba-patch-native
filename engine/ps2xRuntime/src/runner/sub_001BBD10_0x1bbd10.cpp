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

// Function: sub_001BBD10
// Address: 0x1bbd10 - 0x1bbf40
void sub_001BBD10_0x1bbd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBD10_0x1bbd10");
#endif

    switch (ctx->pc) {
        case 0x1bbda0u: goto label_1bbda0;
        case 0x1bbe18u: goto label_1bbe18;
        case 0x1bbe4cu: goto label_1bbe4c;
        case 0x1bbe68u: goto label_1bbe68;
        case 0x1bbee8u: goto label_1bbee8;
        default: break;
    }

    ctx->pc = 0x1bbd10u;

    // 0x1bbd10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bbd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bbd14: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1bbd14u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd18: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bbd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bbd1c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1bbd1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbd24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bbd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bbd28: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bbd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bbd2c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bbd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bbd30: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bbd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bbd34: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bbd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1bbd38: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1bbd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1bbd3c: 0x8dd00010  lw          $s0, 0x10($t6)
    ctx->pc = 0x1bbd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1bbd40: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1bbd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1bbd44: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1bbd44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1bbd48: 0x14600072  bnez        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1BBD48u;
    {
        const bool branch_taken_0x1bbd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD48u;
        // 0x1bbd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd48) {
            ctx->pc = 0x1BBF14u;
            goto label_1bbf14;
        }
    }
    ctx->pc = 0x1BBD50u;
    // 0x1bbd50: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bbd50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1bbd54: 0x25cb0014  addiu       $t3, $t6, 0x14
    ctx->pc = 0x1bbd54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1bbd58: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1bbd58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1bbd5c: 0x26910014  addiu       $s1, $s4, 0x14
    ctx->pc = 0x1bbd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x1bbd60: 0x1629821  addu        $s3, $t3, $v0
    ctx->pc = 0x1bbd60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1bbd64: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x1bbd64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bbd68: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1bbd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bbd6c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x1bbd6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd70: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x1bbd70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1bbd74: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1bbd74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bbd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bbd7c: 0x1a3001b  divu        $zero, $t5, $v1
    ctx->pc = 0x1bbd7cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x1bbd80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BBD80u;
    {
        const bool branch_taken_0x1bbd80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbd80) {
            ctx->pc = 0x1BBD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBD80u;
            // 0x1bbd84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBD88u;
            goto label_1bbd88;
        }
    }
    ctx->pc = 0x1BBD88u;
label_1bbd88:
    // 0x1bbd88: 0xa812  mflo        $s5
    ctx->pc = 0x1bbd88u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x1bbd8c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1bbd8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd90: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BBD90u;
    {
        const bool branch_taken_0x1bbd90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD90u;
        // 0x1bbd94: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd90) {
            ctx->pc = 0x1BBE40u;
            goto label_1bbe40;
        }
    }
    ctx->pc = 0x1BBD98u;
    // 0x1bbd98: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bbd98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd9c: 0x0  nop
    ctx->pc = 0x1bbd9cu;
    // NOP
label_1bbda0:
    // 0x1bbda0: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x1bbda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1bbda4: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1bbda4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1bbda8: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x1bbda8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1bbdac: 0x26b382b  sltu        $a3, $s3, $t3
    ctx->pc = 0x1bbdacu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1bbdb0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1bbdb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bbdb4: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1bbdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bbdb8: 0x522818  mult        $a1, $v0, $s2
    ctx->pc = 0x1bbdb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1bbdbc: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x1bbdbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1bbdc0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1bbdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bbdc4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1bbdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1bbdc8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1bbdc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bbdcc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1bbdccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bbdd0: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x1bbdd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bbdd4: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1bbdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bbdd8: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1bbdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1bbddc: 0x63402  srl         $a2, $a2, 16
    ctx->pc = 0x1bbddcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x1bbde0: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1bbde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1bbde4: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x1bbde4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1bbde8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x1bbde8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1bbdec: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x1bbdecu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bbdf0: 0xcc2821  addu        $a1, $a2, $t4
    ctx->pc = 0x1bbdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1bbdf4: 0x81c02  srl         $v1, $t0, 16
    ctx->pc = 0x1bbdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x1bbdf8: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x1bbdf8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bbdfc: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1bbdfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1bbe00: 0x10e0ffe7  beqz        $a3, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BBE00u;
    {
        const bool branch_taken_0x1bbe00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE00u;
        // 0x1bbe04: 0x56403  sra         $t4, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe00) {
            ctx->pc = 0x1BBDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbda0;
        }
    }
    ctx->pc = 0x1BBE08u;
    // 0x1bbe08: 0x55a0000e  bnel        $t5, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1BBE08u;
    {
        const bool branch_taken_0x1bbe08 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe08) {
            ctx->pc = 0x1BBE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE08u;
            // 0x1bbe0c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE44u;
            goto label_1bbe44;
        }
    }
    ctx->pc = 0x1BBE10u;
    // 0x1bbe10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBE10u;
    {
        const bool branch_taken_0x1bbe10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE10u;
        // 0x1bbe14: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe10) {
            ctx->pc = 0x1BBE1Cu;
            goto label_1bbe1c;
        }
    }
    ctx->pc = 0x1BBE18u;
label_1bbe18:
    // 0x1bbe18: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bbe18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bbe1c:
    // 0x1bbe1c: 0x229102b  sltu        $v0, $s1, $t1
    ctx->pc = 0x1bbe1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1bbe20: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBE20u;
    {
        const bool branch_taken_0x1bbe20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe20) {
            ctx->pc = 0x1BBE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE20u;
            // 0x1bbe24: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE40u;
            goto label_1bbe40;
        }
    }
    ctx->pc = 0x1BBE28u;
    // 0x1bbe28: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1bbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1bbe2c: 0x0  nop
    ctx->pc = 0x1bbe2cu;
    // NOP
    // 0x1bbe30: 0x0  nop
    ctx->pc = 0x1bbe30u;
    // NOP
    // 0x1bbe34: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BBE34u;
    {
        const bool branch_taken_0x1bbe34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe34) {
            ctx->pc = 0x1BBE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE34u;
            // 0x1bbe38: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbe18;
        }
    }
    ctx->pc = 0x1BBE3Cu;
    // 0x1bbe3c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x1bbe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_1bbe40:
    // 0x1bbe40: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1bbe40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1bbe44:
    // 0x1bbe44: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BBE44u;
    SET_GPR_U32(ctx, 31, 0x1BBE4Cu);
    ctx->pc = 0x1BBE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE44u;
    // 0x1bbe48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BBE44u, 0x1BBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE4Cu;
label_1bbe4c:
    // 0x1bbe4c: 0x4400030  bltz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BBE4Cu;
    {
        const bool branch_taken_0x1bbe4c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE4Cu;
        // 0x1bbe50: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe4c) {
            ctx->pc = 0x1BBF10u;
            goto label_1bbf10;
        }
    }
    ctx->pc = 0x1BBE54u;
    // 0x1bbe54: 0x26b20001  addiu       $s2, $s5, 0x1
    ctx->pc = 0x1bbe54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1bbe58: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bbe58u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bbe5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe60: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1bbe60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe64: 0x0  nop
    ctx->pc = 0x1bbe64u;
    // NOP
label_1bbe68:
    // 0x1bbe68: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x1bbe68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1bbe6c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1bbe6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1bbe70: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x1bbe70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1bbe74: 0x26b382b  sltu        $a3, $s3, $t3
    ctx->pc = 0x1bbe74u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1bbe78: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1bbe78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bbe7c: 0x43402  srl         $a2, $a0, 16
    ctx->pc = 0x1bbe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bbe80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bbe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bbe84: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bbe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bbe88: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1bbe88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bbe8c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1bbe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bbe90: 0xc24021  addu        $t0, $a2, $v0
    ctx->pc = 0x1bbe90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1bbe94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1bbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bbe98: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1bbe98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1bbe9c: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1bbe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1bbea0: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1bbea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1bbea4: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x1bbea4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1bbea8: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1bbea8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1bbeac: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x1bbeacu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bbeb0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1bbeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1bbeb4: 0x81c02  srl         $v1, $t0, 16
    ctx->pc = 0x1bbeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x1bbeb8: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x1bbeb8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bbebc: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1bbebcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1bbec0: 0x10e0ffe9  beqz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1BBEC0u;
    {
        const bool branch_taken_0x1bbec0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBEC0u;
        // 0x1bbec4: 0x56403  sra         $t4, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbec0) {
            ctx->pc = 0x1BBE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbe68;
        }
    }
    ctx->pc = 0x1BBEC8u;
    // 0x1bbec8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1bbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1bbecc: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x1bbeccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bbed0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1bbed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1bbed4: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BBED4u;
    {
        const bool branch_taken_0x1bbed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBED4u;
        // 0x1bbed8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbed4) {
            ctx->pc = 0x1BBF14u;
            goto label_1bbf14;
        }
    }
    ctx->pc = 0x1BBEDCu;
    // 0x1bbedc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBEDCu;
    {
        const bool branch_taken_0x1bbedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBEDCu;
        // 0x1bbee0: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbedc) {
            ctx->pc = 0x1BBEECu;
            goto label_1bbeec;
        }
    }
    ctx->pc = 0x1BBEE4u;
    // 0x1bbee4: 0x0  nop
    ctx->pc = 0x1bbee4u;
    // NOP
label_1bbee8:
    // 0x1bbee8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bbee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bbeec:
    // 0x1bbeec: 0x229102b  sltu        $v0, $s1, $t1
    ctx->pc = 0x1bbeecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1bbef0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBEF0u;
    {
        const bool branch_taken_0x1bbef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbef0) {
            ctx->pc = 0x1BBEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBEF0u;
            // 0x1bbef4: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBF10u;
            goto label_1bbf10;
        }
    }
    ctx->pc = 0x1BBEF8u;
    // 0x1bbef8: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1bbef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1bbefc: 0x0  nop
    ctx->pc = 0x1bbefcu;
    // NOP
    // 0x1bbf00: 0x0  nop
    ctx->pc = 0x1bbf00u;
    // NOP
    // 0x1bbf04: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BBF04u;
    {
        const bool branch_taken_0x1bbf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbf04) {
            ctx->pc = 0x1BBF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBF04u;
            // 0x1bbf08: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbee8;
        }
    }
    ctx->pc = 0x1BBF0Cu;
    // 0x1bbf0c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x1bbf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_1bbf10:
    // 0x1bbf10: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1bbf10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bbf14:
    // 0x1bbf14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbf14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbf18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bbf18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbf1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bbf1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbf20: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bbf20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bbf24: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bbf24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bbf28: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bbf28u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bbf2c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1bbf2cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bbf30: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1bbf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bbf34: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF34u;
        // 0x1bbf38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBF3Cu;
    // 0x1bbf3c: 0x0  nop
    ctx->pc = 0x1bbf3cu;
    // NOP
    ctx->pc = 0x1bbf40u;
}
