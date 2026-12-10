#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CBB60
// Address: 0x8cbb60 - 0x8cbfe8
void title_sub_008CBB60_0x8cbb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CBB60_0x8cbb60");
#endif

    switch (ctx->pc) {
        case 0x8cbc14u: goto label_8cbc14;
        case 0x8cbce8u: goto label_8cbce8;
        case 0x8cbd1cu: goto label_8cbd1c;
        case 0x8cbd68u: goto label_8cbd68;
        case 0x8cbdf4u: goto label_8cbdf4;
        case 0x8cbe84u: goto label_8cbe84;
        case 0x8cbeb8u: goto label_8cbeb8;
        case 0x8cbf00u: goto label_8cbf00;
        case 0x8cbf24u: goto label_8cbf24;
        default: break;
    }

    ctx->pc = 0x8cbb60u;

    // 0x8cbb60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8cbb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8cbb64: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x8cbb64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbb68: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x8cbb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x8cbb6c: 0x25e306cc  addiu       $v1, $t7, 0x6CC
    ctx->pc = 0x8cbb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1740));
    // 0x8cbb70: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x8cbb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x8cbb74: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cbb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cbb78: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8cbb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x8cbb7c: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x8cbb7cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbb80: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8cbb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x8cbb84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x8cbb84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbb88: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8cbb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x8cbb8c: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x8cbb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbb90: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x8cbb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x8cbb94: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x8cbb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbb98: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x8cbb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x8cbb9c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x8cbb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x8cbba0: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x8cbba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x8cbba4: 0x8df30820  lw          $s3, 0x820($t7)
    ctx->pc = 0x8cbba4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x8cbba8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x8cbba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x8cbbac: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x8cbbacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8cbbb0: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x8cbbb0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8cbbb4: 0x8de40830  lw          $a0, 0x830($t7)
    ctx->pc = 0x8cbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2096)));
    // 0x8cbbb8: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x8cbbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x8cbbbc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x8cbbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x8cbbc0: 0x1e5043  sra         $t2, $fp, 1
    ctx->pc = 0x8cbbc0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 30), 1));
    // 0x8cbbc4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x8cbbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x8cbbc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cbbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cbbcc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x8cbbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x8cbbd0: 0x244205a0  addiu       $v0, $v0, 0x5A0
    ctx->pc = 0x8cbbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1440));
    // 0x8cbbd4: 0x8c790000  lw          $t9, 0x0($v1)
    ctx->pc = 0x8cbbd4u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8cbbd8: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x8cbbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x8cbbdc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x8cbbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8cbbe0: 0x3242018  mult        $a0, $t9, $a0
    ctx->pc = 0x8cbbe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cbbe4: 0x8fb800c0  lw          $t8, 0xC0($sp)
    ctx->pc = 0x8cbbe4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8cbbe8: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x8cbbe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x8cbbec: 0x8fb500b8  lw          $s5, 0xB8($sp)
    ctx->pc = 0x8cbbecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x8cbbf0: 0x248300b8  addiu       $v1, $a0, 0xB8
    ctx->pc = 0x8cbbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 184));
    // 0x8cbbf4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x8cbbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x8cbbf8: 0x436821  addu        $t5, $v0, $v1
    ctx->pc = 0x8cbbf8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbbfc: 0x13000005  beqz        $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CBBFCu;
    {
        const bool branch_taken_0x8cbbfc = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBBFCu;
        // 0x8cbc00: 0x446021  addu        $t4, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbbfc) {
            ctx->pc = 0x8CBC14u;
            goto label_8cbc14;
        }
    }
    ctx->pc = 0x8CBC04u;
    // 0x8cbc04: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x8cbc04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x8cbc08: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x8cbc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x8cbc0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBC0Cu;
    {
        const bool branch_taken_0x8cbc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBC0Cu;
        // 0x8cbc10: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbc0c) {
            ctx->pc = 0x8CBC1Cu;
            goto label_8cbc1c;
        }
    }
    ctx->pc = 0x8CBC14u;
label_8cbc14:
    // 0x8cbc14: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x8cbc14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x8cbc18: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x8cbc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_8cbc1c:
    // 0x8cbc1c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x8cbc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x8cbc20: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x8cbc20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbc24: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x8cbc24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x8cbc28: 0xab103  sra         $s6, $t2, 4
    ctx->pc = 0x8cbc28u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 10), 4));
    // 0x8cbc2c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cbc30: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x8cbc30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cbc34: 0x2c71818  mult        $v1, $s6, $a3
    ctx->pc = 0x8cbc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cbc38: 0x72621018  mult1       $v0, $s3, $v0
    ctx->pc = 0x8cbc38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8cbc3c: 0xbb903  sra         $s7, $t3, 4
    ctx->pc = 0x8cbc3cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 11), 4));
    // 0x8cbc40: 0x194080  sll         $t0, $t9, 2
    ctx->pc = 0x8cbc40u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x8cbc44: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x8cbc44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x8cbc48: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x8cbc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8cbc4c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x8cbc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbc50: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x8cbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x8cbc54: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x8cbc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x8cbc58: 0x664018  mult        $t0, $v1, $a2
    ctx->pc = 0x8cbc58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x8cbc5c: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x8cbc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x8cbc60: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x8cbc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x8cbc64: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x8cbc64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x8cbc68: 0x663818  mult        $a3, $v1, $a2
    ctx->pc = 0x8cbc68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x8cbc6c: 0x162900  sll         $a1, $s6, 4
    ctx->pc = 0x8cbc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x8cbc70: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x8cbc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8cbc74: 0x1452823  subu        $a1, $t2, $a1
    ctx->pc = 0x8cbc74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x8cbc78: 0x1289821  addu        $s3, $t1, $t0
    ctx->pc = 0x8cbc78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x8cbc7c: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x8cbc7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x8cbc80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x8cbc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cbc84: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x8cbc84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x8cbc88: 0xe9a021  addu        $s4, $a3, $t1
    ctx->pc = 0x8cbc88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x8cbc8c: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x8cbc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x8cbc90: 0x1e23821  addu        $a3, $t7, $v0
    ctx->pc = 0x8cbc90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x8cbc94: 0x1635823  subu        $t3, $t3, $v1
    ctx->pc = 0x8cbc94u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x8cbc98: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x8cbc98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbc9c: 0xacf305a8  sw          $s3, 0x5A8($a3)
    ctx->pc = 0x8cbc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1448), GPR_U32(ctx, 19));
    // 0x8cbca0: 0x33c70001  andi        $a3, $fp, 0x1
    ctx->pc = 0x8cbca0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x8cbca4: 0xac5405b8  sw          $s4, 0x5B8($v0)
    ctx->pc = 0x8cbca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1464), GPR_U32(ctx, 20));
    // 0x8cbca8: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x8CBCA8u;
    {
        const bool branch_taken_0x8cbca8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBCA8u;
        // 0x8cbcac: 0xad840000  sw          $a0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbca8) {
            ctx->pc = 0x8CBCE8u;
            goto label_8cbce8;
        }
    }
    ctx->pc = 0x8CBCB0u;
    // 0x8cbcb0: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x8cbcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbcb4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x8cbcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x8cbcb8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x8cbcb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x8cbcbc: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x8CBCBCu;
    {
        const bool branch_taken_0x8cbcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cbcbc) {
            ctx->pc = 0x8CBCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBCBCu;
            // 0x8cbcc0: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBD1Cu;
            goto label_8cbd1c;
        }
    }
    ctx->pc = 0x8CBCC4u;
    // 0x8cbcc4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cbcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cbcc8: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x8cbcc8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbccc: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x8cbcccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbcd0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8cbcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbcd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8cbcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cbcd8: 0x1c21823  subu        $v1, $t6, $v0
    ctx->pc = 0x8cbcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x8cbcdc: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x8cbcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x8cbce0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8CBCE0u;
    {
        const bool branch_taken_0x8cbce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBCE0u;
        // 0x8cbce4: 0xad83000c  sw          $v1, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbce0) {
            ctx->pc = 0x8CBD20u;
            goto label_8cbd20;
        }
    }
    ctx->pc = 0x8CBCE8u;
label_8cbce8:
    // 0x8cbce8: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x8cbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbcec: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x8cbcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x8cbcf0: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x8cbcf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x8cbcf4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CBCF4u;
    {
        const bool branch_taken_0x8cbcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cbcf4) {
            ctx->pc = 0x8CBCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBCF4u;
            // 0x8cbcf8: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBD1Cu;
            goto label_8cbd1c;
        }
    }
    ctx->pc = 0x8CBCFCu;
    // 0x8cbcfc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cbd00: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x8cbd00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbd04: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x8cbd04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbd08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8cbd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbd0c: 0x1c22023  subu        $a0, $t6, $v0
    ctx->pc = 0x8cbd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x8cbd10: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x8cbd10u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x8cbd14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CBD14u;
    {
        const bool branch_taken_0x8cbd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBD14u;
        // 0x8cbd18: 0xad84000c  sw          $a0, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbd14) {
            ctx->pc = 0x8CBD20u;
            goto label_8cbd20;
        }
    }
    ctx->pc = 0x8CBD1Cu;
label_8cbd1c:
    // 0x8cbd1c: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x8cbd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
label_8cbd20:
    // 0x8cbd20: 0x8de2087c  lw          $v0, 0x87C($t7)
    ctx->pc = 0x8cbd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x8cbd24: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CBD24u;
    {
        const bool branch_taken_0x8cbd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBD24u;
        // 0x8cbd28: 0xb1100  sll         $v0, $t3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbd24) {
            ctx->pc = 0x8CBD68u;
            goto label_8cbd68;
        }
    }
    ctx->pc = 0x8CBD2Cu;
    // 0x8cbd2c: 0x8de60820  lw          $a2, 0x820($t7)
    ctx->pc = 0x8cbd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x8cbd30: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cbd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cbd34: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x8cbd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x8cbd38: 0xb2900  sll         $a1, $t3, 4
    ctx->pc = 0x8cbd38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x8cbd3c: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x8cbd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cbd40: 0x3231818  mult        $v1, $t9, $v1
    ctx->pc = 0x8cbd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cbd44: 0x8f3021  addu        $a2, $a0, $t7
    ctx->pc = 0x8cbd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x8cbd48: 0x8cc205a0  lw          $v0, 0x5A0($a2)
    ctx->pc = 0x8cbd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1440)));
    // 0x8cbd4c: 0x24a40300  addiu       $a0, $a1, 0x300
    ctx->pc = 0x8cbd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x8cbd50: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x8cbd50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbd54: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x8cbd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x8cbd58: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x8cbd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x8cbd5c: 0xad850014  sw          $a1, 0x14($t4)
    ctx->pc = 0x8cbd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 5));
    // 0x8cbd60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBD60u;
    {
        const bool branch_taken_0x8cbd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBD60u;
        // 0x8cbd64: 0xad840018  sw          $a0, 0x18($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbd60) {
            ctx->pc = 0x8CBD7Cu;
            goto label_8cbd7c;
        }
    }
    ctx->pc = 0x8CBD68u;
label_8cbd68:
    // 0x8cbd68: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x8cbd68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbd6c: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x8cbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x8cbd70: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x8cbd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x8cbd74: 0xad830018  sw          $v1, 0x18($t4)
    ctx->pc = 0x8cbd74u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 3));
    // 0x8cbd78: 0xad820014  sw          $v0, 0x14($t4)
    ctx->pc = 0x8cbd78u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 2));
label_8cbd7c:
    // 0x8cbd7c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x8cbd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x8cbd80: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x8cbd80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x8cbd84: 0x1e27c2  srl         $a0, $fp, 31
    ctx->pc = 0x8cbd84u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 30), 31));
    // 0x8cbd88: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x8cbd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cbd8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cbd90: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x8cbd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x8cbd94: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x8cbd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x8cbd98: 0x4c843  sra         $t9, $a0, 1
    ctx->pc = 0x8cbd98u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 4), 1));
    // 0x8cbd9c: 0x1517c2  srl         $v0, $s5, 31
    ctx->pc = 0x8cbd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x8cbda0: 0x3052804  sllv        $a1, $a1, $t8
    ctx->pc = 0x8cbda0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbda4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x8cbda4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8cbda8: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x8cbda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x8cbdac: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x8cbdacu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x8cbdb0: 0x6a843  sra         $s5, $a2, 1
    ctx->pc = 0x8cbdb0u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 6), 1));
    // 0x8cbdb4: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x8cbdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x8cbdb8: 0xe4843  sra         $t1, $t6, 1
    ctx->pc = 0x8cbdb8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 14), 1));
    // 0x8cbdbc: 0x6af025  or          $fp, $v1, $t2
    ctx->pc = 0x8cbdbcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x8cbdc0: 0x103843  sra         $a3, $s0, 1
    ctx->pc = 0x8cbdc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 1));
    // 0x8cbdc4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8cbdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8cbdc8: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x8cbdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x8cbdcc: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x8cbdccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x8cbdd0: 0x13000008  beqz        $t8, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CBDD0u;
    {
        const bool branch_taken_0x8cbdd0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBDD0u;
        // 0x8cbdd4: 0x825021  addu        $t2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbdd0) {
            ctx->pc = 0x8CBDF4u;
            goto label_8cbdf4;
        }
    }
    ctx->pc = 0x8CBDD8u;
    // 0x8cbdd8: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x8cbdd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x8cbddc: 0x112043  sra         $a0, $s1, 1
    ctx->pc = 0x8cbddcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 1));
    // 0x8cbde0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8cbde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8cbde4: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x8cbde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x8cbde8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8cbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cbdec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBDECu;
    {
        const bool branch_taken_0x8cbdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBDECu;
        // 0x8cbdf0: 0x435821  addu        $t3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbdec) {
            ctx->pc = 0x8CBE08u;
            goto label_8cbe08;
        }
    }
    ctx->pc = 0x8CBDF4u;
label_8cbdf4:
    // 0x8cbdf4: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x8cbdf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x8cbdf8: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x8cbdf8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
    // 0x8cbdfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbe00: 0xf22021  addu        $a0, $a3, $s2
    ctx->pc = 0x8cbe00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x8cbe04: 0x445821  addu        $t3, $v0, $a0
    ctx->pc = 0x8cbe04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_8cbe08:
    // 0x8cbe08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x8cbe08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbe0c: 0xa30c3  sra         $a2, $t2, 3
    ctx->pc = 0x8cbe0cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 10), 3));
    // 0x8cbe10: 0xb28c3  sra         $a1, $t3, 3
    ctx->pc = 0x8cbe10u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 11), 3));
    // 0x8cbe14: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x8cbe14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x8cbe18: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x8cbe18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x8cbe1c: 0x1431823  subu        $v1, $t2, $v1
    ctx->pc = 0x8cbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x8cbe20: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x8cbe20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8cbe24: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8cbe24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8cbe28: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x8cbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x8cbe2c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x8cbe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x8cbe30: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x8cbe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x8cbe34: 0x1645823  subu        $t3, $t3, $a0
    ctx->pc = 0x8cbe34u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x8cbe38: 0x33270001  andi        $a3, $t9, 0x1
    ctx->pc = 0x8cbe38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)1);
    // 0x8cbe3c: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x8cbe3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x8cbe40: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x8cbe40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x8cbe44: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x8CBE44u;
    {
        const bool branch_taken_0x8cbe44 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE44u;
        // 0x8cbe48: 0xada20000  sw          $v0, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe44) {
            ctx->pc = 0x8CBE84u;
            goto label_8cbe84;
        }
    }
    ctx->pc = 0x8CBE4Cu;
    // 0x8cbe4c: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x8cbe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbe50: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x8cbe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x8cbe54: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x8cbe54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cbe58: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x8CBE58u;
    {
        const bool branch_taken_0x8cbe58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cbe58) {
            ctx->pc = 0x8CBE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBE58u;
            // 0x8cbe5c: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBEB8u;
            goto label_8cbeb8;
        }
    }
    ctx->pc = 0x8CBE60u;
    // 0x8cbe60: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8cbe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cbe64: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x8cbe64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbe68: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x8cbe68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbe6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8cbe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbe70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8cbe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cbe74: 0x1221823  subu        $v1, $t1, $v0
    ctx->pc = 0x8cbe74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x8cbe78: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x8cbe78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x8cbe7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8CBE7Cu;
    {
        const bool branch_taken_0x8cbe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE7Cu;
        // 0x8cbe80: 0xada3000c  sw          $v1, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe7c) {
            ctx->pc = 0x8CBEBCu;
            goto label_8cbebc;
        }
    }
    ctx->pc = 0x8CBE84u;
label_8cbe84:
    // 0x8cbe84: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x8cbe84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbe88: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x8cbe88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x8cbe8c: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x8cbe8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x8cbe90: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CBE90u;
    {
        const bool branch_taken_0x8cbe90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cbe90) {
            ctx->pc = 0x8CBE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBE90u;
            // 0x8cbe94: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBEB8u;
            goto label_8cbeb8;
        }
    }
    ctx->pc = 0x8CBE98u;
    // 0x8cbe98: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8cbe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cbe9c: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x8cbe9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbea0: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x8cbea0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbea4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8cbea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbea8: 0x1222023  subu        $a0, $t1, $v0
    ctx->pc = 0x8cbea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x8cbeac: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x8cbeacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x8cbeb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CBEB0u;
    {
        const bool branch_taken_0x8cbeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBEB0u;
        // 0x8cbeb4: 0xada4000c  sw          $a0, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbeb0) {
            ctx->pc = 0x8CBEBCu;
            goto label_8cbebc;
        }
    }
    ctx->pc = 0x8CBEB8u;
label_8cbeb8:
    // 0x8cbeb8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x8cbeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
label_8cbebc:
    // 0x8cbebc: 0xd61023  subu        $v0, $a2, $s6
    ctx->pc = 0x8cbebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x8cbec0: 0xb71823  subu        $v1, $a1, $s7
    ctx->pc = 0x8cbec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x8cbec4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8cbec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8cbec8: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x8cbec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8cbecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbed0: 0x8de5087c  lw          $a1, 0x87C($t7)
    ctx->pc = 0x8cbed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x8cbed4: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x8cbed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cbed8: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CBED8u;
    {
        const bool branch_taken_0x8cbed8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBED8u;
        // 0x8cbedc: 0x1032021  addu        $a0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbed8) {
            ctx->pc = 0x8CBF00u;
            goto label_8cbf00;
        }
    }
    ctx->pc = 0x8CBEE0u;
    // 0x8cbee0: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x8cbee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x8cbee4: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x8cbee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x8cbee8: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x8cbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x8cbeec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x8cbeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8cbef0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cbef4: 0xada30018  sw          $v1, 0x18($t5)
    ctx->pc = 0x8cbef4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 3));
    // 0x8cbef8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8CBEF8u;
    {
        const bool branch_taken_0x8cbef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBEF8u;
        // 0x8cbefc: 0xada20014  sw          $v0, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbef8) {
            ctx->pc = 0x8CBF40u;
            goto label_8cbf40;
        }
    }
    ctx->pc = 0x8CBF00u;
label_8cbf00:
    // 0x8cbf00: 0xb20c0  sll         $a0, $t3, 3
    ctx->pc = 0x8cbf00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x8cbf04: 0x24850100  addiu       $a1, $a0, 0x100
    ctx->pc = 0x8cbf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x8cbf08: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x8cbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8cbf0c: 0x2c420301  sltiu       $v0, $v0, 0x301
    ctx->pc = 0x8cbf0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)769) ? 1 : 0);
    // 0x8cbf10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CBF10u;
    {
        const bool branch_taken_0x8cbf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBF10u;
        // 0x8cbf14: 0x2631021  addu        $v0, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbf10) {
            ctx->pc = 0x8CBF24u;
            goto label_8cbf24;
        }
    }
    ctx->pc = 0x8CBF18u;
    // 0x8cbf18: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cbf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cbf1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CBF1Cu;
    {
        const bool branch_taken_0x8cbf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBF1Cu;
        // 0x8cbf20: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbf1c) {
            ctx->pc = 0x8CBF30u;
            goto label_8cbf30;
        }
    }
    ctx->pc = 0x8CBF24u;
label_8cbf24:
    // 0x8cbf24: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x8cbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x8cbf28: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x8cbf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8cbf2c: 0x2442fd00  addiu       $v0, $v0, -0x300
    ctx->pc = 0x8cbf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966528));
label_8cbf30:
    // 0x8cbf30: 0xada20014  sw          $v0, 0x14($t5)
    ctx->pc = 0x8cbf30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
    // 0x8cbf34: 0x24820100  addiu       $v0, $a0, 0x100
    ctx->pc = 0x8cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x8cbf38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cbf3c: 0xada20018  sw          $v0, 0x18($t5)
    ctx->pc = 0x8cbf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 2));
label_8cbf40:
    // 0x8cbf40: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8cbf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cbf44: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cbf44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf48: 0x3021004  sllv        $v0, $v0, $t8
    ctx->pc = 0x8cbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x8cbf4c: 0x24845f00  addiu       $a0, $a0, 0x5F00
    ctx->pc = 0x8cbf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24320));
    // 0x8cbf50: 0xada20010  sw          $v0, 0x10($t5)
    ctx->pc = 0x8cbf50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 2));
    // 0x8cbf54: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x8cbf54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x8cbf58: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x8cbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x8cbf5c: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x8cbf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cbf60: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x8cbf60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8cbf64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8cbf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cbf68: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x8cbf68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cbf6c: 0x8de50820  lw          $a1, 0x820($t7)
    ctx->pc = 0x8cbf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x8cbf70: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x8cbf70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x8cbf74: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x8cbf74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x8cbf78: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf7c: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x8cbf7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cbf80: 0x24425f20  addiu       $v0, $v0, 0x5F20
    ctx->pc = 0x8cbf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24352));
    // 0x8cbf84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8cbf84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cbf88: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x8cbf88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x8cbf8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cbf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cbf90: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x8cbf90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cbf94: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x8cbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cbf98: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x8cbf98u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cbf9c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x8cbf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cbfa0: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x8cbfa0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cbfa4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x8cbfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x8cbfa8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x8cbfa8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cbfac: 0x1e43021  addu        $a2, $t7, $a0
    ctx->pc = 0x8cbfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x8cbfb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8cbfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cbfb4: 0xacc705c8  sw          $a3, 0x5C8($a2)
    ctx->pc = 0x8cbfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1480), GPR_U32(ctx, 7));
    // 0x8cbfb8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x8cbfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbfbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8cbfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8cbfc0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x8cbfc0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cbfc4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x8cbfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8cbfc8: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x8cbfc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cbfcc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x8cbfccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cbfd0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x8cbfd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cbfd4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8cbfd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cbfd8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8cbfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8cbfdc: 0xac8605d8  sw          $a2, 0x5D8($a0)
    ctx->pc = 0x8cbfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1496), GPR_U32(ctx, 6));
    // 0x8cbfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CBFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBFE0u;
        // 0x8cbfe4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CBFE8u;
}
