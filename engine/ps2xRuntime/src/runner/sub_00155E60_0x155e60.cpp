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

// Function: sub_00155E60
// Address: 0x155e60 - 0x156750
void sub_00155E60_0x155e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155E60_0x155e60");
#endif

    switch (ctx->pc) {
        case 0x155ed0u: goto label_155ed0;
        case 0x155f30u: goto label_155f30;
        case 0x156040u: goto label_156040;
        case 0x1560d0u: goto label_1560d0;
        case 0x1561a0u: goto label_1561a0;
        case 0x156408u: goto label_156408;
        case 0x156490u: goto label_156490;
        case 0x156560u: goto label_156560;
        default: break;
    }

    ctx->pc = 0x155e60u;

    // 0x155e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x155e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x155e64: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x155e64u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x155e68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x155e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x155e6c: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x155e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x155e70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x155e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x155e74: 0x88c03  sra         $s1, $t0, 16
    ctx->pc = 0x155e74u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 8), 16));
    // 0x155e78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x155e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x155e7c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x155e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x155e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x155e84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x155e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e88: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x155e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x155e8c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x155e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e90: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x155e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x155e94: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x155e94u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x155e98: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x155e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x155e9c: 0xbb403  sra         $s6, $t3, 16
    ctx->pc = 0x155e9cu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 11), 16));
    // 0x155ea0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x155ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x155ea4: 0x98403  sra         $s0, $t1, 16
    ctx->pc = 0x155ea4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 9), 16));
    // 0x155ea8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x155ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x155eac: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x155eacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155eb0: 0x87b50050  lh          $s5, 0x50($sp)
    ctx->pc = 0x155eb0u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x155eb4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x155eb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155eb8: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x155eb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x155ebc: 0x1a600051  blez        $s3, . + 4 + (0x51 << 2)
    ctx->pc = 0x155EBCu;
    {
        const bool branch_taken_0x155ebc = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x155EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155EBCu;
        // 0x155ec0: 0x868e0002  lh          $t6, 0x2($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155ebc) {
            ctx->pc = 0x156004u;
            goto label_156004;
        }
    }
    ctx->pc = 0x155EC4u;
    // 0x155ec4: 0x241eff00  addiu       $fp, $zero, -0x100
    ctx->pc = 0x155ec4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x155ec8: 0x3c17003b  lui         $s7, 0x3B
    ctx->pc = 0x155ec8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)59 << 16));
    // 0x155ecc: 0x95a30000  lhu         $v1, 0x0($t5)
    ctx->pc = 0x155eccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
label_155ed0:
    // 0x155ed0: 0x91a40001  lbu         $a0, 0x1($t5)
    ctx->pc = 0x155ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x155ed4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155ed8: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x155ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x155edc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155ee0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x155ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x155ee4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x155ee4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x155ee8: 0x30838000  andi        $v1, $a0, 0x8000
    ctx->pc = 0x155ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x155eec: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x155EECu;
    {
        const bool branch_taken_0x155eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x155EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155EECu;
        // 0x155ef0: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155eec) {
            ctx->pc = 0x156010u;
            goto label_156010;
        }
    }
    ctx->pc = 0x155EF4u;
    // 0x155ef4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x155ef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155ef8: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x155ef8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x155efc: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x155efcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155f00: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x155f00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x155f04: 0x563818  mult        $a3, $v0, $s6
    ctx->pc = 0x155f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x155f08: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x155f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x155f0c: 0x30421fff  andi        $v0, $v0, 0x1FFF
    ctx->pc = 0x155f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8191);
    // 0x155f10: 0x24197fff  addiu       $t9, $zero, 0x7FFF
    ctx->pc = 0x155f10u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x155f14: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x155f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155f18: 0x26eb9e00  addiu       $t3, $s7, -0x6200
    ctx->pc = 0x155f18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942208));
    // 0x155f1c: 0xf51821  addu        $v1, $a3, $s5
    ctx->pc = 0x155f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x155f20: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x155f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x155f24: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x155f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x155f28: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x155f28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155f2c: 0x0  nop
    ctx->pc = 0x155f2cu;
    // NOP
label_155f30:
    // 0x155f30: 0x91a30000  lbu         $v1, 0x0($t5)
    ctx->pc = 0x155f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x155f34: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x155f34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x155f38: 0x20e1018  mult        $v0, $s0, $t6
    ctx->pc = 0x155f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x155f3c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x155f3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f40: 0x72252018  mult1       $a0, $s1, $a1
    ctx->pc = 0x155f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x155f44: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x155f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x155f48: 0x32f03  sra         $a1, $v1, 28
    ctx->pc = 0x155f48u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 28));
    // 0x155f4c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x155f4cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x155f50: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x155f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x155f54: 0x20ec018  mult        $t8, $s0, $t6
    ctx->pc = 0x155f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x155f58: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x155f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155f5c: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x155f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x155f60: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x155f60u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x155f64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x155f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x155f68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x155f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x155f6c: 0x4b6021  addu        $t4, $v0, $t3
    ctx->pc = 0x155f6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x155f70: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x155f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x155f74: 0x28838000  slti        $v1, $a0, -0x8000
    ctx->pc = 0x155f74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x155f78: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x155f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x155f7c: 0x324282a  slt         $a1, $t9, $a0
    ctx->pc = 0x155f7cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x155f80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155F80u;
    {
        const bool branch_taken_0x155f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155F80u;
        // 0x155f84: 0x38630000  xori        $v1, $v1, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x155f80) {
            ctx->pc = 0x155F94u;
            goto label_155f94;
        }
    }
    ctx->pc = 0x155F88u;
    // 0x155f88: 0x325200b  movn        $a0, $t9, $a1
    ctx->pc = 0x155f88u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 25));
    // 0x155f8c: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x155f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x155f90: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x155f90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_155f94:
    // 0x155f94: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x155f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f98: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x155f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x155f9c: 0x2251018  mult        $v0, $s1, $a1
    ctx->pc = 0x155f9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x155fa0: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x155fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x155fa4: 0x6f2018  mult        $a0, $v1, $t7
    ctx->pc = 0x155fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x155fa8: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x155fa8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fac: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x155facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x155fb0: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x155fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x155fb4: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x155fb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x155fb8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x155fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155fbc: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x155fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x155fc0: 0x28828000  slti        $v0, $a0, -0x8000
    ctx->pc = 0x155fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x155fc4: 0x103182b  sltu        $v1, $t0, $v1
    ctx->pc = 0x155fc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x155fc8: 0x324282a  slt         $a1, $t9, $a0
    ctx->pc = 0x155fc8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x155fcc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x155FCCu;
    {
        const bool branch_taken_0x155fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x155FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155FCCu;
        // 0x155fd0: 0x384c0000  xori        $t4, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x155fcc) {
            ctx->pc = 0x155FE0u;
            goto label_155fe0;
        }
    }
    ctx->pc = 0x155FD4u;
    // 0x155fd4: 0x325200b  movn        $a0, $t9, $a1
    ctx->pc = 0x155fd4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 25));
    // 0x155fd8: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x155fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x155fdc: 0x4c200b  movn        $a0, $v0, $t4
    ctx->pc = 0x155fdcu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_155fe0:
    // 0x155fe0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x155fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fe4: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x155fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x155fe8: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x155fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x155fec: 0x4e1ffd0  bgez        $a3, . + 4 + (-0x30 << 2)
    ctx->pc = 0x155FECu;
    {
        const bool branch_taken_0x155fec = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x155FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155FECu;
        // 0x155ff0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155fec) {
            ctx->pc = 0x155F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155f30;
        }
    }
    ctx->pc = 0x155FF4u;
    // 0x155ff4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x155ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x155ff8: 0x153102a  slt         $v0, $t2, $s3
    ctx->pc = 0x155ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x155ffc: 0x5440ffb4  bnel        $v0, $zero, . + 4 + (-0x4C << 2)
    ctx->pc = 0x155FFCu;
    {
        const bool branch_taken_0x155ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155ffc) {
            ctx->pc = 0x156000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155FFCu;
            // 0x156000: 0x95a30000  lhu         $v1, 0x0($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155ed0;
        }
    }
    ctx->pc = 0x156004u;
label_156004:
    // 0x156004: 0xa68e0002  sh          $t6, 0x2($s4)
    ctx->pc = 0x156004u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x156008: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x156008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15600c: 0xa6850000  sh          $a1, 0x0($s4)
    ctx->pc = 0x15600cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 5));
label_156010:
    // 0x156010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156018: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156018u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15601c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15601cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156020: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x156020u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156024: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x156024u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x156028: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x156028u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15602c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x15602cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156030: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x156030u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156034: 0x3e00008  jr          $ra
    ctx->pc = 0x156034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156034u;
        // 0x156038: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15603Cu;
    // 0x15603c: 0x0  nop
    ctx->pc = 0x15603cu;
    // NOP
label_156040:
    // 0x156040: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x156040u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x156044: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x156044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x156048: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x156048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x15604c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x15604cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x156050: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x156050u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x156054: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x156054u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x156058: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x156058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x15605c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x15605cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156060: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x156060u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x156064: 0xa5400  sll         $t2, $t2, 16
    ctx->pc = 0x156064u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x156068: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x156068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x15606c: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x15606cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x156070: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x156070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x156074: 0xa9c03  sra         $s3, $t2, 16
    ctx->pc = 0x156074u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 10), 16));
    // 0x156078: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x156078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x15607c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x15607cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156080: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x156080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x156084: 0xb9403  sra         $s2, $t3, 16
    ctx->pc = 0x156084u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 11), 16));
    // 0x156088: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x156088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x15608c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x15608cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156090: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x156090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x156094: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x156094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x156098: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x156098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x15609c: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x15609cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1560a0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1560a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1560a4: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x1560a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x1560a8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1560a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1560ac: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1560acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1560b0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1560b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1560b4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1560b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1560b8: 0x84f80000  lh          $t8, 0x0($a3)
    ctx->pc = 0x1560b8u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1560bc: 0x84ec0002  lh          $t4, 0x2($a3)
    ctx->pc = 0x1560bcu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1560c0: 0x84b90000  lh          $t9, 0x0($a1)
    ctx->pc = 0x1560c0u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1560c4: 0x18c000bd  blez        $a2, . + 4 + (0xBD << 2)
    ctx->pc = 0x1560C4u;
    {
        const bool branch_taken_0x1560c4 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x1560C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1560C4u;
        // 0x1560c8: 0x84b10002  lh          $s1, 0x2($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1560c4) {
            ctx->pc = 0x1563BCu;
            goto label_1563bc;
        }
    }
    ctx->pc = 0x1560CCu;
    // 0x1560cc: 0x0  nop
    ctx->pc = 0x1560ccu;
    // NOP
label_1560d0:
    // 0x1560d0: 0x95e30000  lhu         $v1, 0x0($t7)
    ctx->pc = 0x1560d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1560d4: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1560d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1560d8: 0x91e40001  lbu         $a0, 0x1($t7)
    ctx->pc = 0x1560d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1560dc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1560dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1560e0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1560e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1560e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1560e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1560e8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1560e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1560ec: 0x42c03  sra         $a1, $a0, 16
    ctx->pc = 0x1560ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1560f0: 0x30a38000  andi        $v1, $a1, 0x8000
    ctx->pc = 0x1560f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1560f4: 0x146000b8  bnez        $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1560F4u;
    {
        const bool branch_taken_0x1560f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1560F4u;
        // 0x1560f8: 0x171040  sll         $v0, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1560f4) {
            ctx->pc = 0x1563D8u;
            goto label_1563d8;
        }
    }
    ctx->pc = 0x1560FCu;
    // 0x1560fc: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x1560fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x156100: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x156100u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x156104: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x156104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156108: 0xc00013  mtlo        $a2
    ctx->pc = 0x156108u;
    ctx->lo = GPR_U64(ctx, 6);
    // 0x15610c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x15610cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x156110: 0x70662000  madd        $a0, $v1, $a2
    ctx->pc = 0x156110u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x156114: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x156114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x156118: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x156118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x15611c: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x15611cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x156120: 0x24750001  addiu       $s5, $v1, 0x1
    ctx->pc = 0x156120u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156124: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x156124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x156128: 0x30867fff  andi        $a2, $a0, 0x7FFF
    ctx->pc = 0x156128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x15612c: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x15612cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x156130: 0x95e30012  lhu         $v1, 0x12($t7)
    ctx->pc = 0x156130u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x156134: 0x91e40013  lbu         $a0, 0x13($t7)
    ctx->pc = 0x156134u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 19)));
    // 0x156138: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x156138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x15613c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x15613cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x156140: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x156140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x156144: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x156144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x156148: 0x42c03  sra         $a1, $a0, 16
    ctx->pc = 0x156148u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 16));
    // 0x15614c: 0x30a38000  andi        $v1, $a1, 0x8000
    ctx->pc = 0x15614cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x156150: 0x146000a1  bnez        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x156150u;
    {
        const bool branch_taken_0x156150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x156154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156150u;
        // 0x156154: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156150) {
            ctx->pc = 0x1563D8u;
            goto label_1563d8;
        }
    }
    ctx->pc = 0x156158u;
    // 0x156158: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x156158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15615c: 0x249e9e00  addiu       $fp, $a0, -0x6200
    ctx->pc = 0x15615cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942208));
    // 0x156160: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x156160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x156164: 0x600013  mtlo        $v1
    ctx->pc = 0x156164u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x156168: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x156168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x15616c: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x15616cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x156170: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x156170u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x156174: 0x70661000  madd        $v0, $v1, $a2
    ctx->pc = 0x156174u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156178: 0xa61826  xor         $v1, $a1, $a2
    ctx->pc = 0x156178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x15617c: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x15617cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x156180: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x156180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x156184: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x156184u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156188: 0x240d7fff  addiu       $t5, $zero, 0x7FFF
    ctx->pc = 0x156188u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x15618c: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x15618cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x156190: 0x2416001e  addiu       $s6, $zero, 0x1E
    ctx->pc = 0x156190u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x156194: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x156194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x156198: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x156198u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15619c: 0x0  nop
    ctx->pc = 0x15619cu;
    // NOP
label_1561a0:
    // 0x1561a0: 0x91e20000  lbu         $v0, 0x0($t7)
    ctx->pc = 0x1561a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1561a4: 0x24c3018  mult        $a2, $s2, $t4
    ctx->pc = 0x1561a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1561a8: 0x72781818  mult1       $v1, $s3, $t8
    ctx->pc = 0x1561a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1561ac: 0x91e40012  lbu         $a0, 0x12($t7)
    ctx->pc = 0x1561acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x1561b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1561b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1561b4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1561b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1561b8: 0x22f03  sra         $a1, $v0, 28
    ctx->pc = 0x1561b8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 28));
    // 0x1561bc: 0x27603  sra         $t6, $v0, 24
    ctx->pc = 0x1561bcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1561c0: 0xb52818  mult        $a1, $a1, $s5
    ctx->pc = 0x1561c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1561c4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1561c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1561c8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1561c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1561cc: 0x46703  sra         $t4, $a0, 28
    ctx->pc = 0x1561ccu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 4), 28));
    // 0x1561d0: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1561d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1561d4: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1561d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1561d8: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x1561d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1561dc: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x1561dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1561e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1561E0u;
    {
        const bool branch_taken_0x1561e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1561E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561E0u;
        // 0x1561e4: 0x43e03  sra         $a3, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1561e0) {
            ctx->pc = 0x156200u;
            goto label_156200;
        }
    }
    ctx->pc = 0x1561E8u;
    // 0x1561e8: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x1561e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x1561ec: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x1561ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1561f0: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x1561f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x1561f4: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x1561f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1561f8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x1561f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x1561fc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x1561fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_156200:
    // 0x156200: 0x2511018  mult        $v0, $s2, $s1
    ctx->pc = 0x156200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156204: 0x72791818  mult1       $v1, $s3, $t9
    ctx->pc = 0x156204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 25); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x156208: 0x1942018  mult        $a0, $t4, $s4
    ctx->pc = 0x156208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15620c: 0x300602d  daddu       $t4, $t8, $zero
    ctx->pc = 0x15620cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156210: 0xc0c02d  daddu       $t8, $a2, $zero
    ctx->pc = 0x156210u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156214: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x156214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x156218: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x156218u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x15621c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15621cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156220: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x156220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x156224: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x156224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x156228: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x156228u;
    {
        const bool branch_taken_0x156228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156228u;
        // 0x15622c: 0x320882d  daddu       $s1, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156228) {
            ctx->pc = 0x156248u;
            goto label_156248;
        }
    }
    ctx->pc = 0x156230u;
    // 0x156230: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x156230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x156234: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x156234u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x156238: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x156238u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x15623c: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x15623cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x156240: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x156240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x156244: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x156244u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_156248:
    // 0x156248: 0xc0c82d  daddu       $t9, $a2, $zero
    ctx->pc = 0x156248u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15624c: 0x3191821  addu        $v1, $t8, $t9
    ctx->pc = 0x15624cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x156250: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x156250u;
    {
        const bool branch_taken_0x156250 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x156250) {
            ctx->pc = 0x156254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156250u;
            // 0x156254: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x156258u;
            goto label_156258;
        }
    }
    ctx->pc = 0x156258u;
label_156258:
    // 0x156258: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15625c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15625cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156260: 0x4a001a  div         $zero, $v0, $t2
    ctx->pc = 0x156260u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x156264: 0x1012  mflo        $v0
    ctx->pc = 0x156264u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x156268: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x156268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15626c: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x15626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x156270: 0x163182b  sltu        $v1, $t3, $v1
    ctx->pc = 0x156270u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x156274: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x156274u;
    {
        const bool branch_taken_0x156274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156274u;
        // 0x156278: 0x31c2000f  andi        $v0, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x156274) {
            ctx->pc = 0x156298u;
            goto label_156298;
        }
    }
    ctx->pc = 0x15627Cu;
    // 0x15627c: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x15627cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x156280: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x156280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x156284: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x156284u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x156288: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x156288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x15628c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x15628cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x156290: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x156290u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x156294: 0x31c2000f  andi        $v0, $t6, 0xF
    ctx->pc = 0x156294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
label_156298:
    // 0x156298: 0x24c2818  mult        $a1, $s2, $t4
    ctx->pc = 0x156298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15629c: 0x72782018  mult1       $a0, $s3, $t8
    ctx->pc = 0x15629cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1562a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1562a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1562a4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1562a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1562a8: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x1562a8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1562ac: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1562acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1562b0: 0x30e3000f  andi        $v1, $a3, 0xF
    ctx->pc = 0x1562b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1562b4: 0xa5260000  sh          $a2, 0x0($t1)
    ctx->pc = 0x1562b4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1562b8: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x1562b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x1562bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1562bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1562c0: 0x1d52818  mult        $a1, $t6, $s5
    ctx->pc = 0x1562c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1562c4: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x1562c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x1562c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1562c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1562cc: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1562ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1562d0: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x1562d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1562d4: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1562d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1562d8: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x1562d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1562dc: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x1562dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1562e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1562E0u;
    {
        const bool branch_taken_0x1562e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1562E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1562E0u;
        // 0x1562e4: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1562e0) {
            ctx->pc = 0x156300u;
            goto label_156300;
        }
    }
    ctx->pc = 0x1562E8u;
    // 0x1562e8: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x1562e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x1562ec: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x1562ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1562f0: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x1562f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x1562f4: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x1562f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1562f8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x1562f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x1562fc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x1562fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_156300:
    // 0x156300: 0x2511018  mult        $v0, $s2, $s1
    ctx->pc = 0x156300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156304: 0x72791818  mult1       $v1, $s3, $t9
    ctx->pc = 0x156304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 25); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x156308: 0xf42018  mult        $a0, $a3, $s4
    ctx->pc = 0x156308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15630c: 0x300602d  daddu       $t4, $t8, $zero
    ctx->pc = 0x15630cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156310: 0xc0c02d  daddu       $t8, $a2, $zero
    ctx->pc = 0x156310u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x156314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x156318: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x156318u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x15631c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15631cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156320: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x156320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x156324: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x156324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x156328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x156328u;
    {
        const bool branch_taken_0x156328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156328u;
        // 0x15632c: 0x320882d  daddu       $s1, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156328) {
            ctx->pc = 0x156348u;
            goto label_156348;
        }
    }
    ctx->pc = 0x156330u;
    // 0x156330: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x156330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x156334: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x156334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x156338: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x156338u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x15633c: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x15633cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x156340: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x156340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x156344: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x156344u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_156348:
    // 0x156348: 0xc0c82d  daddu       $t9, $a2, $zero
    ctx->pc = 0x156348u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15634c: 0x3191821  addu        $v1, $t8, $t9
    ctx->pc = 0x15634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x156350: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x156350u;
    {
        const bool branch_taken_0x156350 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x156350) {
            ctx->pc = 0x156354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156350u;
            // 0x156354: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x156358u;
            goto label_156358;
        }
    }
    ctx->pc = 0x156358u;
label_156358:
    // 0x156358: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15635c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15635cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156360: 0x4a001a  div         $zero, $v0, $t2
    ctx->pc = 0x156360u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x156364: 0x1012  mflo        $v0
    ctx->pc = 0x156364u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x156368: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x156368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15636c: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x15636cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x156370: 0x163182b  sltu        $v1, $t3, $v1
    ctx->pc = 0x156370u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x156374: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x156374u;
    {
        const bool branch_taken_0x156374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156374u;
        // 0x156378: 0x26d6fffe  addiu       $s6, $s6, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156374) {
            ctx->pc = 0x156394u;
            goto label_156394;
        }
    }
    ctx->pc = 0x15637Cu;
    // 0x15637c: 0x28c28000  slti        $v0, $a2, -0x8000
    ctx->pc = 0x15637cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x156380: 0x1a6182a  slt         $v1, $t5, $a2
    ctx->pc = 0x156380u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x156384: 0x1a3300b  movn        $a2, $t5, $v1
    ctx->pc = 0x156384u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x156388: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x156388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x15638c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x15638cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x156390: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x156390u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_156394:
    // 0x156394: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x156394u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x156398: 0xa5260000  sh          $a2, 0x0($t1)
    ctx->pc = 0x156398u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x15639c: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x15639cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x1563a0: 0x6c1ff7f  bgez        $s6, . + 4 + (-0x81 << 2)
    ctx->pc = 0x1563A0u;
    {
        const bool branch_taken_0x1563a0 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1563A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1563A0u;
        // 0x1563a4: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1563a0) {
            ctx->pc = 0x1561A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1561a0;
        }
    }
    ctx->pc = 0x1563A8u;
    // 0x1563a8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1563a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1563ac: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1563acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1563b0: 0x2e3102a  slt         $v0, $s7, $v1
    ctx->pc = 0x1563b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1563b4: 0x1440ff46  bnez        $v0, . + 4 + (-0xBA << 2)
    ctx->pc = 0x1563B4u;
    {
        const bool branch_taken_0x1563b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1563B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1563B4u;
        // 0x1563b8: 0x25ef0012  addiu       $t7, $t7, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1563b4) {
            ctx->pc = 0x1560D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1560d0;
        }
    }
    ctx->pc = 0x1563BCu;
label_1563bc:
    // 0x1563bc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1563bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1563c0: 0xa4ac0002  sh          $t4, 0x2($a1)
    ctx->pc = 0x1563c0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x1563c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1563c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1563c8: 0xa4b80000  sh          $t8, 0x0($a1)
    ctx->pc = 0x1563c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 24));
    // 0x1563cc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1563ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1563d0: 0xa4d10002  sh          $s1, 0x2($a2)
    ctx->pc = 0x1563d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x1563d4: 0xa4d90000  sh          $t9, 0x0($a2)
    ctx->pc = 0x1563d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 25));
label_1563d8:
    // 0x1563d8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1563d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1563dc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1563dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1563e0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1563e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1563e4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1563e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1563e8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1563e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1563ec: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1563ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1563f0: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1563f0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1563f4: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1563f4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1563f8: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1563f8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1563fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1563FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1563FCu;
        // 0x156400: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1563FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156404u;
    // 0x156404: 0x0  nop
    ctx->pc = 0x156404u;
    // NOP
label_156408:
    // 0x156408: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x156408u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x15640c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15640cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x156410: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x156410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x156414: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x156414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x156418: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x156418u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x15641c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x15641cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x156420: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x156420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x156424: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x156424u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156428: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x156428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15642c: 0xa5400  sll         $t2, $t2, 16
    ctx->pc = 0x15642cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x156430: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x156430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x156434: 0xa9c03  sra         $s3, $t2, 16
    ctx->pc = 0x156434u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 10), 16));
    // 0x156438: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x156438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x15643c: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x15643cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x156440: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x156440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x156444: 0xc0c82d  daddu       $t9, $a2, $zero
    ctx->pc = 0x156444u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156448: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x156448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x15644c: 0xb9403  sra         $s2, $t3, 16
    ctx->pc = 0x15644cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 11), 16));
    // 0x156450: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x156450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x156454: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x156454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x156458: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x156458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x15645c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x15645cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x156460: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x156460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x156464: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x156464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x156468: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x156468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x15646c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x15646cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x156470: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x156470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x156474: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x156474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x156478: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x156478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15647c: 0x84ed0000  lh          $t5, 0x0($a3)
    ctx->pc = 0x15647cu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x156480: 0x84ea0002  lh          $t2, 0x2($a3)
    ctx->pc = 0x156480u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x156484: 0x852e0000  lh          $t6, 0x0($t1)
    ctx->pc = 0x156484u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x156488: 0x1880009f  blez        $a0, . + 4 + (0x9F << 2)
    ctx->pc = 0x156488u;
    {
        const bool branch_taken_0x156488 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x15648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156488u;
        // 0x15648c: 0x85300002  lh          $s0, 0x2($t1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156488) {
            ctx->pc = 0x156708u;
            goto label_156708;
        }
    }
    ctx->pc = 0x156490u;
label_156490:
    // 0x156490: 0x95e30000  lhu         $v1, 0x0($t7)
    ctx->pc = 0x156490u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156494: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x156494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x156498: 0x91e40001  lbu         $a0, 0x1($t7)
    ctx->pc = 0x156498u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x15649c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x15649cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1564a0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1564a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1564a4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1564a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1564a8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1564a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1564ac: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1564acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1564b0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1564b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1564b4: 0x42c03  sra         $a1, $a0, 16
    ctx->pc = 0x1564b4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1564b8: 0x30a38000  andi        $v1, $a1, 0x8000
    ctx->pc = 0x1564b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1564bc: 0x14600099  bnez        $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x1564BCu;
    {
        const bool branch_taken_0x1564bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1564C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564BCu;
        // 0x1564c0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564bc) {
            ctx->pc = 0x156724u;
            goto label_156724;
        }
    }
    ctx->pc = 0x1564C4u;
    // 0x1564c4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1564c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1564c8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1564c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1564cc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1564ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1564d0: 0xc00013  mtlo        $a2
    ctx->pc = 0x1564d0u;
    ctx->lo = GPR_U64(ctx, 6);
    // 0x1564d4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x1564d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1564d8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1564d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1564dc: 0x70662000  madd        $a0, $v1, $a2
    ctx->pc = 0x1564dcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1564e0: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x1564e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x1564e4: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x1564e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x1564e8: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1564e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1564ec: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x1564ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1564f0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1564f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1564f4: 0x30867fff  andi        $a2, $a0, 0x7FFF
    ctx->pc = 0x1564f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x1564f8: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x1564f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1564fc: 0x95e30012  lhu         $v1, 0x12($t7)
    ctx->pc = 0x1564fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x156500: 0x91e40013  lbu         $a0, 0x13($t7)
    ctx->pc = 0x156500u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 19)));
    // 0x156504: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x156504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x156508: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x156508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x15650c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x15650cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x156510: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x156510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x156514: 0x42c03  sra         $a1, $a0, 16
    ctx->pc = 0x156514u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 16));
    // 0x156518: 0x30a38000  andi        $v1, $a1, 0x8000
    ctx->pc = 0x156518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x15651c: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x15651Cu;
    {
        const bool branch_taken_0x15651c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x156520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15651Cu;
        // 0x156520: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15651c) {
            ctx->pc = 0x156724u;
            goto label_156724;
        }
    }
    ctx->pc = 0x156524u;
    // 0x156524: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x156524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x156528: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x156528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15652c: 0x34168000  ori         $s6, $zero, 0x8000
    ctx->pc = 0x15652cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x156530: 0x600013  mtlo        $v1
    ctx->pc = 0x156530u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x156534: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x156534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x156538: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x156538u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15653c: 0x24187fff  addiu       $t8, $zero, 0x7FFF
    ctx->pc = 0x15653cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x156540: 0x70661000  madd        $v0, $v1, $a2
    ctx->pc = 0x156540u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156544: 0xa61826  xor         $v1, $a1, $a2
    ctx->pc = 0x156544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x156548: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x156548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x15654c: 0x241e001e  addiu       $fp, $zero, 0x1E
    ctx->pc = 0x15654cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x156550: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x156550u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156554: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x156554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x156558: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x156558u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15655c: 0x0  nop
    ctx->pc = 0x15655cu;
    // NOP
label_156560:
    // 0x156560: 0x91e30000  lbu         $v1, 0x0($t7)
    ctx->pc = 0x156560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x156564: 0x24a1018  mult        $v0, $s2, $t2
    ctx->pc = 0x156564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156568: 0x726d2018  mult1       $a0, $s3, $t5
    ctx->pc = 0x156568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15656c: 0x91e60012  lbu         $a2, 0x12($t7)
    ctx->pc = 0x15656cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x156570: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x156570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x156574: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x156574u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156578: 0x32f03  sra         $a1, $v1, 28
    ctx->pc = 0x156578u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 28));
    // 0x15657c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x15657cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x156580: 0xb72818  mult        $a1, $a1, $s7
    ctx->pc = 0x156580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x156584: 0x36603  sra         $t4, $v1, 24
    ctx->pc = 0x156584u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 24));
    // 0x156588: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x156588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x15658c: 0x3182000f  andi        $v0, $t4, 0xF
    ctx->pc = 0x15658cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)15);
    // 0x156590: 0x61f03  sra         $v1, $a2, 28
    ctx->pc = 0x156590u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 28));
    // 0x156594: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x156594u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x156598: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x156598u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x15659c: 0x746018  mult        $t4, $v1, $s4
    ctx->pc = 0x15659cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x1565a0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1565a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1565a4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1565a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1565a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1565a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1565ac: 0x24639e00  addiu       $v1, $v1, -0x6200
    ctx->pc = 0x1565acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942208));
    // 0x1565b0: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x1565b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1565b4: 0xb61021  addu        $v0, $a1, $s6
    ctx->pc = 0x1565b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1565b8: 0x28a38000  slti        $v1, $a1, -0x8000
    ctx->pc = 0x1565b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x1565bc: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x1565bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1565c0: 0x24a8818  mult        $s1, $s2, $t2
    ctx->pc = 0x1565c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1565c4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1565c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1565c8: 0x305202a  slt         $a0, $t8, $a1
    ctx->pc = 0x1565c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1565cc: 0x38630000  xori        $v1, $v1, 0x0
    ctx->pc = 0x1565ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
    // 0x1565d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1565D0u;
    {
        const bool branch_taken_0x1565d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1565D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565D0u;
        // 0x1565d4: 0x30c9000f  andi        $t1, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565d0) {
            ctx->pc = 0x1565E4u;
            goto label_1565e4;
        }
    }
    ctx->pc = 0x1565D8u;
    // 0x1565d8: 0x304280b  movn        $a1, $t8, $a0
    ctx->pc = 0x1565d8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 24));
    // 0x1565dc: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x1565dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1565e0: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x1565e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1565e4:
    // 0x1565e4: 0x2502018  mult        $a0, $s2, $s0
    ctx->pc = 0x1565e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1565e8: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x1565e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1565ec: 0x726e1018  mult1       $v0, $s3, $t6
    ctx->pc = 0x1565ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1565f0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1565f0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1565f4: 0x26d1818  mult        $v1, $s3, $t5
    ctx->pc = 0x1565f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1565f8: 0x2503818  mult        $a3, $s2, $s0
    ctx->pc = 0x1565f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1565fc: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x1565fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156600: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x156600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x156604: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x156604u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x156608: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x156608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x15660c: 0x4c2821  addu        $a1, $v0, $t4
    ctx->pc = 0x15660cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x156610: 0x33303  sra         $a2, $v1, 12
    ctx->pc = 0x156610u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 12));
    // 0x156614: 0xb61821  addu        $v1, $a1, $s6
    ctx->pc = 0x156614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x156618: 0x28a28000  slti        $v0, $a1, -0x8000
    ctx->pc = 0x156618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x15661c: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x15661cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x156620: 0x305202a  slt         $a0, $t8, $a1
    ctx->pc = 0x156620u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x156624: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x156624u;
    {
        const bool branch_taken_0x156624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156624u;
        // 0x156628: 0x384c0000  xori        $t4, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x156624) {
            ctx->pc = 0x156638u;
            goto label_156638;
        }
    }
    ctx->pc = 0x15662Cu;
    // 0x15662c: 0x304280b  movn        $a1, $t8, $a0
    ctx->pc = 0x15662cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 24));
    // 0x156630: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x156630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x156634: 0x4c280b  movn        $a1, $v0, $t4
    ctx->pc = 0x156634u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_156638:
    // 0x156638: 0x8d6c0000  lw          $t4, 0x0($t3)
    ctx->pc = 0x156638u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15663c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x15663cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156640: 0x26e1018  mult        $v0, $s3, $t6
    ctx->pc = 0x156640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x156644: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x156644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x156648: 0x1972018  mult        $a0, $t4, $s7
    ctx->pc = 0x156648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15664c: 0x24a59e00  addiu       $a1, $a1, -0x6200
    ctx->pc = 0x15664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942208));
    // 0x156650: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x156650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x156654: 0xa72d0000  sh          $t5, 0x0($t9)
    ctx->pc = 0x156654u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x156658: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x156658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15665c: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x15665cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156660: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x156660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x156664: 0xa50e0000  sh          $t6, 0x0($t0)
    ctx->pc = 0x156664u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x156668: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x156668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x15666c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x15666cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156670: 0x26303  sra         $t4, $v0, 12
    ctx->pc = 0x156670u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 12));
    // 0x156674: 0xb61021  addu        $v0, $a1, $s6
    ctx->pc = 0x156674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x156678: 0x28a38000  slti        $v1, $a1, -0x8000
    ctx->pc = 0x156678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x15667c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x15667cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x156680: 0x27390002  addiu       $t9, $t9, 0x2
    ctx->pc = 0x156680u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 2));
    // 0x156684: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x156684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x156688: 0xd43018  mult        $a2, $a2, $s4
    ctx->pc = 0x156688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x15668c: 0x305202a  slt         $a0, $t8, $a1
    ctx->pc = 0x15668cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x156690: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x156690u;
    {
        const bool branch_taken_0x156690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x156694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156690u;
        // 0x156694: 0x38630000  xori        $v1, $v1, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x156690) {
            ctx->pc = 0x1566A4u;
            goto label_1566a4;
        }
    }
    ctx->pc = 0x156698u;
    // 0x156698: 0x304280b  movn        $a1, $t8, $a0
    ctx->pc = 0x156698u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 24));
    // 0x15669c: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x15669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1566a0: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x1566a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1566a4:
    // 0x1566a4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1566a4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1566a8: 0x1862821  addu        $a1, $t4, $a2
    ctx->pc = 0x1566a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1566ac: 0xb61021  addu        $v0, $a1, $s6
    ctx->pc = 0x1566acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1566b0: 0x28a38000  slti        $v1, $a1, -0x8000
    ctx->pc = 0x1566b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x1566b4: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x1566b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1566b8: 0x305202a  slt         $a0, $t8, $a1
    ctx->pc = 0x1566b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1566bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1566BCu;
    {
        const bool branch_taken_0x1566bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1566C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566BCu;
        // 0x1566c0: 0x38630000  xori        $v1, $v1, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1566bc) {
            ctx->pc = 0x1566D0u;
            goto label_1566d0;
        }
    }
    ctx->pc = 0x1566C4u;
    // 0x1566c4: 0x304280b  movn        $a1, $t8, $a0
    ctx->pc = 0x1566c4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 24));
    // 0x1566c8: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x1566c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1566cc: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x1566ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1566d0:
    // 0x1566d0: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1566d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1566d4: 0x27defffe  addiu       $fp, $fp, -0x2
    ctx->pc = 0x1566d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967294));
    // 0x1566d8: 0xa72d0000  sh          $t5, 0x0($t9)
    ctx->pc = 0x1566d8u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1566dc: 0x27390002  addiu       $t9, $t9, 0x2
    ctx->pc = 0x1566dcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 2));
    // 0x1566e0: 0xa50e0000  sh          $t6, 0x0($t0)
    ctx->pc = 0x1566e0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1566e4: 0x7c1ff9e  bgez        $fp, . + 4 + (-0x62 << 2)
    ctx->pc = 0x1566E4u;
    {
        const bool branch_taken_0x1566e4 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x1566E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1566E4u;
        // 0x1566e8: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1566e4) {
            ctx->pc = 0x156560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156560;
        }
    }
    ctx->pc = 0x1566ECu;
    // 0x1566ec: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1566ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1566f0: 0x25ef0012  addiu       $t7, $t7, 0x12
    ctx->pc = 0x1566f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18));
    // 0x1566f4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1566f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1566f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1566f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1566fc: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1566fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x156700: 0x1440ff63  bnez        $v0, . + 4 + (-0x9D << 2)
    ctx->pc = 0x156700u;
    {
        const bool branch_taken_0x156700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156700u;
        // 0x156704: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156700) {
            ctx->pc = 0x156490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156490;
        }
    }
    ctx->pc = 0x156708u;
label_156708:
    // 0x156708: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x156708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x15670c: 0xa48a0002  sh          $t2, 0x2($a0)
    ctx->pc = 0x15670cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 10));
    // 0x156710: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x156710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156714: 0xa48d0000  sh          $t5, 0x0($a0)
    ctx->pc = 0x156714u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x156718: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x156718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15671c: 0xa4b00002  sh          $s0, 0x2($a1)
    ctx->pc = 0x15671cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 16));
    // 0x156720: 0xa4ae0000  sh          $t6, 0x0($a1)
    ctx->pc = 0x156720u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 14));
label_156724:
    // 0x156724: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x156724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156728: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x156728u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15672c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x15672cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x156730: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x156730u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156734: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x156734u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156738: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x156738u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15673c: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x15673cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x156740: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x156740u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x156744: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x156744u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x156748: 0x3e00008  jr          $ra
    ctx->pc = 0x156748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156748u;
        // 0x15674c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156750u;
}
