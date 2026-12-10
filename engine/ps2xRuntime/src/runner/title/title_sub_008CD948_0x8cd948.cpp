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

// Function: title_sub_008CD948
// Address: 0x8cd948 - 0x8cdbb8
void title_sub_008CD948_0x8cd948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD948_0x8cd948");
#endif

    switch (ctx->pc) {
        case 0x8cd9acu: goto label_8cd9ac;
        case 0x8cd9dcu: goto label_8cd9dc;
        case 0x8cda08u: goto label_8cda08;
        case 0x8cda18u: goto label_8cda18;
        case 0x8cdaf8u: goto label_8cdaf8;
        case 0x8cdb08u: goto label_8cdb08;
        default: break;
    }

    ctx->pc = 0x8cd948u;

    // 0x8cd948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cd948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cd94c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cd950: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd954: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x8cd954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd958: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cd958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cd95c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x8cd95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd960: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x8cd960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd964: 0x8c820820  lw          $v0, 0x820($a0)
    ctx->pc = 0x8cd964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2080)));
    // 0x8cd968: 0x435018  mult        $t2, $v0, $v1
    ctx->pc = 0x8cd968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x8cd96c: 0x1441021  addu        $v0, $t2, $a0
    ctx->pc = 0x8cd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x8cd970: 0xac4906dc  sw          $t1, 0x6DC($v0)
    ctx->pc = 0x8cd970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 9));
    // 0x8cd974: 0xac8901c0  sw          $t1, 0x1C0($a0)
    ctx->pc = 0x8cd974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 9));
    // 0x8cd978: 0x8c820160  lw          $v0, 0x160($a0)
    ctx->pc = 0x8cd978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x8cd97c: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD97Cu;
    {
        const bool branch_taken_0x8cd97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x8cd97c) {
            ctx->pc = 0x8CD980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD97Cu;
            // 0x8cd980: 0x8c830184  lw          $v1, 0x184($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD998u;
            goto label_8cd998;
        }
    }
    ctx->pc = 0x8CD984u;
    // 0x8cd984: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x8cd984u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x8cd988: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x8cd988u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x8cd98c: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x8cd98cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x8cd990: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x8cd990u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x8cd994: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x8cd994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
label_8cd998:
    // 0x8cd998: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cd998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cd99c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD99Cu;
    {
        const bool branch_taken_0x8cd99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cd99c) {
            ctx->pc = 0x8CD9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD99Cu;
            // 0x8cd9a0: 0xacc90000  sw          $t1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD9ACu;
            goto label_8cd9ac;
        }
    }
    ctx->pc = 0x8CD9A4u;
    // 0x8cd9a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD9A4u;
    {
        const bool branch_taken_0x8cd9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD9A4u;
        // 0x8cd9a8: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd9a4) {
            ctx->pc = 0x8CD9C0u;
            goto label_8cd9c0;
        }
    }
    ctx->pc = 0x8CD9ACu;
label_8cd9ac:
    // 0x8cd9ac: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x8cd9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x8cd9b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x8cd9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x8cd9b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cd9b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cd9b8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x8cd9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x8cd9bc: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x8cd9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_8cd9c0:
    // 0x8cd9c0: 0x8c830160  lw          $v1, 0x160($a0)
    ctx->pc = 0x8cd9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x8cd9c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd9c8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD9C8u;
    {
        const bool branch_taken_0x8cd9c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cd9c8) {
            ctx->pc = 0x8CD9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD9C8u;
            // 0x8cd9cc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD9E4u;
            goto label_8cd9e4;
        }
    }
    ctx->pc = 0x8CD9D0u;
    // 0x8cd9d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cd9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cd9d4: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CD9D4u;
    SET_GPR_U32(ctx, 31, 0x8CD9DCu);
    ctx->pc = 0x8CD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD9D4u;
    // 0x8cd9d8: 0x24a562e0  addiu       $a1, $a1, 0x62E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CD9D4u, 0x8CD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD9DCu;
label_8cd9dc:
    // 0x8cd9dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8cd9dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd9e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8cd9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8cd9e4:
    // 0x8cd9e4: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x8cd9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x8cd9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cd9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd9ec: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x8cd9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd9f0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x8cd9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x8cd9f4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x8cd9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x8cd9f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd9f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD9FCu;
        // 0x8cda00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDA04u;
    // 0x8cda04: 0x0  nop
    ctx->pc = 0x8cda04u;
    // NOP
label_8cda08:
    // 0x8cda08: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x8cda08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8cda0c: 0x3c0a008d  lui         $t2, 0x8D
    ctx->pc = 0x8cda0cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)141 << 16));
    // 0x8cda10: 0x254adba0  addiu       $t2, $t2, -0x2460
    ctx->pc = 0x8cda10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957984));
    // 0x8cda14: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x8cda14u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x8CDBA0u));
label_8cda18:
    // 0x8cda18: 0x78c80000  lq          $t0, 0x0($a2)
    ctx->pc = 0x8cda18u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cda1c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x8cda1cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x8cda20: 0x78c90010  lq          $t1, 0x10($a2)
    ctx->pc = 0x8cda20u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x8cda24: 0x78ca0020  lq          $t2, 0x20($a2)
    ctx->pc = 0x8cda24u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8cda28: 0x78cb0030  lq          $t3, 0x30($a2)
    ctx->pc = 0x8cda28u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x8cda2c: 0x78cc0040  lq          $t4, 0x40($a2)
    ctx->pc = 0x8cda2cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x8cda30: 0x78cd0050  lq          $t5, 0x50($a2)
    ctx->pc = 0x8cda30u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x8cda34: 0x78ce0060  lq          $t6, 0x60($a2)
    ctx->pc = 0x8cda34u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x8cda38: 0x78cf0070  lq          $t7, 0x70($a2)
    ctx->pc = 0x8cda38u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x8cda3c: 0x78b90000  lq          $t9, 0x0($a1)
    ctx->pc = 0x8cda3cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cda40: 0x71194108  paddh       $t0, $t0, $t9
    ctx->pc = 0x8cda40u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 25)));
    // 0x8cda44: 0x78b90010  lq          $t9, 0x10($a1)
    ctx->pc = 0x8cda44u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x8cda48: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x8cda48u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x8cda4c: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x8cda4cu;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x8cda50: 0x71394908  paddh       $t1, $t1, $t9
    ctx->pc = 0x8cda50u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x8cda54: 0x78b90020  lq          $t9, 0x20($a1)
    ctx->pc = 0x8cda54u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x8cda58: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x8cda58u;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x8cda5c: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x8cda5cu;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x8cda60: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x8cda60u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8cda64: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x8cda64u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x8cda68: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x8cda68u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x8cda6c: 0x78b90030  lq          $t9, 0x30($a1)
    ctx->pc = 0x8cda6cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x8cda70: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x8cda70u;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8cda74: 0x71795908  paddh       $t3, $t3, $t9
    ctx->pc = 0x8cda74u;
    SET_GPR_VEC(ctx, 11, PS2_PADDH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 25)));
    // 0x8cda78: 0x78b90040  lq          $t9, 0x40($a1)
    ctx->pc = 0x8cda78u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x8cda7c: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x8cda7cu;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x8cda80: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x8cda80u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x8cda84: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x8cda84u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x8cda88: 0x71996108  paddh       $t4, $t4, $t9
    ctx->pc = 0x8cda88u;
    SET_GPR_VEC(ctx, 12, PS2_PADDH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 25)));
    // 0x8cda8c: 0x78b90050  lq          $t9, 0x50($a1)
    ctx->pc = 0x8cda8cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x8cda90: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x8cda90u;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x8cda94: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x8cda94u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x8cda98: 0x71b96908  paddh       $t5, $t5, $t9
    ctx->pc = 0x8cda98u;
    SET_GPR_VEC(ctx, 13, PS2_PADDH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 25)));
    // 0x8cda9c: 0x78b90060  lq          $t9, 0x60($a1)
    ctx->pc = 0x8cda9cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x8cdaa0: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x8cdaa0u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x8cdaa4: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x8cdaa4u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x8cdaa8: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x8cdaa8u;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x8cdaac: 0x71d97108  paddh       $t6, $t6, $t9
    ctx->pc = 0x8cdaacu;
    SET_GPR_VEC(ctx, 14, PS2_PADDH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 25)));
    // 0x8cdab0: 0x78b90070  lq          $t9, 0x70($a1)
    ctx->pc = 0x8cdab0u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x8cdab4: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x8cdab4u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x8cdab8: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x8cdab8u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x8cdabc: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x8cdabcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x8cdac0: 0x71f97908  paddh       $t7, $t7, $t9
    ctx->pc = 0x8cdac0u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x8cdac4: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x8cdac4u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8cdac8: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x8cdac8u;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8cdacc: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x8cdaccu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x8cdad0: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x8cdad0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x8cdad4: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x8cdad4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x8cdad8: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x8cdad8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x8cdadc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8cdadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8cdae0: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x8cdae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x8cdae4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x8CDAE4u;
    {
        const bool branch_taken_0x8cdae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDAE4u;
        // 0x8cdae8: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdae4) {
            ctx->pc = 0x8CDA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cda18;
        }
    }
    ctx->pc = 0x8CDAECu;
    // 0x8cdaec: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDAF4u;
    // 0x8cdaf4: 0x0  nop
    ctx->pc = 0x8cdaf4u;
    // NOP
label_8cdaf8:
    // 0x8cdaf8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x8cdaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8cdafc: 0x3c0a008d  lui         $t2, 0x8D
    ctx->pc = 0x8cdafcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)141 << 16));
    // 0x8cdb00: 0x254adba0  addiu       $t2, $t2, -0x2460
    ctx->pc = 0x8cdb00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957984));
    // 0x8cdb04: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x8cdb04u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x8CDBA0u));
label_8cdb08:
    // 0x8cdb08: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8cdb08u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdb0c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x8cdb0cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x8cdb10: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x8cdb10u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdb14: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8cdb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8cdb18: 0x7b290010  lq          $t1, 0x10($t9)
    ctx->pc = 0x8cdb18u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 25), 16)));
    // 0x8cdb1c: 0x7b2a0020  lq          $t2, 0x20($t9)
    ctx->pc = 0x8cdb1cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 25), 32)));
    // 0x8cdb20: 0x7b2b0030  lq          $t3, 0x30($t9)
    ctx->pc = 0x8cdb20u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x8cdb24: 0x7b2c0040  lq          $t4, 0x40($t9)
    ctx->pc = 0x8cdb24u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 25), 64)));
    // 0x8cdb28: 0x7b2d0050  lq          $t5, 0x50($t9)
    ctx->pc = 0x8cdb28u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 25), 80)));
    // 0x8cdb2c: 0x7b2e0060  lq          $t6, 0x60($t9)
    ctx->pc = 0x8cdb2cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 25), 96)));
    // 0x8cdb30: 0x7b2f0070  lq          $t7, 0x70($t9)
    ctx->pc = 0x8cdb30u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 25), 112)));
    // 0x8cdb34: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x8cdb34u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x8cdb38: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x8cdb38u;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x8cdb3c: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x8cdb3cu;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x8cdb40: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x8cdb40u;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x8cdb44: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x8cdb44u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8cdb48: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x8cdb48u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x8cdb4c: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x8cdb4cu;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8cdb50: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x8cdb50u;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x8cdb54: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x8cdb54u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x8cdb58: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x8cdb58u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x8cdb5c: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x8cdb5cu;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x8cdb60: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x8cdb60u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x8cdb64: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x8cdb64u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x8cdb68: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x8cdb68u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x8cdb6c: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x8cdb6cu;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x8cdb70: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x8cdb70u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x8cdb74: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x8cdb74u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x8cdb78: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x8cdb78u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8cdb7c: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x8cdb7cu;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8cdb80: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x8cdb80u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x8cdb84: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x8cdb84u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x8cdb88: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x8cdb88u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x8cdb8c: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x8cdb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x8cdb90: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x8cdb90u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x8cdb94: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x8CDB94u;
    {
        const bool branch_taken_0x8cdb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDB94u;
        // 0x8cdb98: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdb94) {
            ctx->pc = 0x8CDB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdb08;
        }
    }
    ctx->pc = 0x8CDB9Cu;
    // 0x8cdb9c: 0x0  nop
    ctx->pc = 0x8cdb9cu;
    // NOP
    // 0x8cdba0: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cdba0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x8cdba4: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cdba4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x8cdba8: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cdba8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x8cdbac: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x8cdbacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x8cdbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDBB8u;
}
