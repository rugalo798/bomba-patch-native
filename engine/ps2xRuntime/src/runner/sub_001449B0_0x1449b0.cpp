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

// Function: sub_001449B0
// Address: 0x1449b0 - 0x144f00
void sub_001449B0_0x1449b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001449B0_0x1449b0");
#endif

    switch (ctx->pc) {
        case 0x144a08u: goto label_144a08;
        case 0x144a88u: goto label_144a88;
        case 0x144aa4u: goto label_144aa4;
        case 0x144aacu: goto label_144aac;
        case 0x144abcu: goto label_144abc;
        case 0x144ac8u: goto label_144ac8;
        case 0x144ae8u: goto label_144ae8;
        case 0x144b4cu: goto label_144b4c;
        case 0x144b54u: goto label_144b54;
        case 0x144b6cu: goto label_144b6c;
        case 0x144b78u: goto label_144b78;
        case 0x144bbcu: goto label_144bbc;
        case 0x144bc0u: goto label_144bc0;
        case 0x144c14u: goto label_144c14;
        case 0x144c28u: goto label_144c28;
        case 0x144c50u: goto label_144c50;
        case 0x144c68u: goto label_144c68;
        case 0x144cacu: goto label_144cac;
        case 0x144ce0u: goto label_144ce0;
        case 0x144cf0u: goto label_144cf0;
        case 0x144cf8u: goto label_144cf8;
        case 0x144d38u: goto label_144d38;
        case 0x144ddcu: goto label_144ddc;
        case 0x144df4u: goto label_144df4;
        case 0x144ea4u: goto label_144ea4;
        case 0x144ec4u: goto label_144ec4;
        default: break;
    }

    ctx->pc = 0x1449b0u;

    // 0x1449b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1449b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1449b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1449b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1449b8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1449b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1449bc: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x1449bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x1449c0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1449c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1449c4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1449c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1449c8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1449c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1449cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1449ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1449d0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1449d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1449d4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1449d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1449d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1449d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1449dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1449dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1449e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1449e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1449e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1449e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1449e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1449ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1449ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1449f0: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x1449f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x1449f4: 0xafa600e8  sw          $a2, 0xE8($sp)
    ctx->pc = 0x1449f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 6));
    // 0x1449f8: 0x12a0002a  beqz        $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x1449F8u;
    {
        const bool branch_taken_0x1449f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1449FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1449F8u;
        // 0x1449fc: 0xfcc20000  sd          $v0, 0x0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1449f8) {
            ctx->pc = 0x144AA4u;
            goto label_144aa4;
        }
    }
    ctx->pc = 0x144A00u;
    // 0x144a00: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x144A00u;
    SET_GPR_U32(ctx, 31, 0x144A08u);
    ctx->pc = 0x144A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A00u;
    // 0x144a04: 0x8ea4000c  lw          $a0, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x144A00u, 0x144A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A08u;
label_144a08:
    // 0x144a08: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x144A08u;
    {
        const bool branch_taken_0x144a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144a08) {
            ctx->pc = 0x144AACu;
            goto label_144aac;
        }
    }
    ctx->pc = 0x144A10u;
    // 0x144a10: 0x96a4003c  lhu         $a0, 0x3C($s5)
    ctx->pc = 0x144a10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x144a14: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x144A14u;
    {
        const bool branch_taken_0x144a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x144a14) {
            ctx->pc = 0x144ABCu;
            goto label_144abc;
        }
    }
    ctx->pc = 0x144A1Cu;
    // 0x144a1c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x144a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x144a20: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x144a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x144a24: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x144a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x144a28: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144a2c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x144a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x144a30: 0x2442a8c0  addiu       $v0, $v0, -0x5740
    ctx->pc = 0x144a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944960));
    // 0x144a34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x144a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x144a38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x144a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144a3c: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x144A3Cu;
    {
        const bool branch_taken_0x144a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x144a3c) {
            ctx->pc = 0x144ABCu;
            goto label_144abc;
        }
    }
    ctx->pc = 0x144A44u;
    // 0x144a44: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x144a44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x144a48: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x144a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x144a4c: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x144a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x144a50: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x144a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x144a54: 0x10a6000c  beq         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x144A54u;
    {
        const bool branch_taken_0x144a54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x144a54) {
            ctx->pc = 0x144A88u;
            goto label_144a88;
        }
    }
    ctx->pc = 0x144A5Cu;
    // 0x144a5c: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x144a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x144a60: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x144a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x144a64: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144a68: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x144a68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x144a6c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x144a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x144a70: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x144a70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144a74: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x144a74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x144a78: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x144a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x144a7c: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x144a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x144a80: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x144a80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x144a84: 0xac47a8bc  sw          $a3, -0x5744($v0)
    ctx->pc = 0x144a84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_144a88:
    // 0x144a88: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x144A88u;
    {
        const bool branch_taken_0x144a88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x144a88) {
            ctx->pc = 0x144AC8u;
            goto label_144ac8;
        }
    }
    ctx->pc = 0x144A90u;
    // 0x144a90: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x144a90u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x144a94: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x144a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x144a98: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x144a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x144a9c: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x144A9Cu;
    {
        const bool branch_taken_0x144a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A9Cu;
        // 0x144aa0: 0xfc640000  sd          $a0, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a9c) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144AA4u;
label_144aa4:
    // 0x144aa4: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x144AA4u;
    {
        const bool branch_taken_0x144aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AA4u;
        // 0x144aa8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144aa4) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144AACu;
label_144aac:
    // 0x144aac: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x144aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x144ab0: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x144ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x144ab4: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x144AB4u;
    {
        const bool branch_taken_0x144ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AB4u;
        // 0x144ab8: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ab4) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144ABCu;
label_144abc:
    // 0x144abc: 0xa6a0003c  sh          $zero, 0x3C($s5)
    ctx->pc = 0x144abcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x144ac0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x144AC0u;
    {
        const bool branch_taken_0x144ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AC0u;
        // 0x144ac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ac0) {
            ctx->pc = 0x144A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144a88;
        }
    }
    ctx->pc = 0x144AC8u;
label_144ac8:
    // 0x144ac8: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x144ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x144acc: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x144ACCu;
    {
        const bool branch_taken_0x144acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144acc) {
            ctx->pc = 0x144C14u;
            goto label_144c14;
        }
    }
    ctx->pc = 0x144AD4u;
    // 0x144ad4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144ad8: 0x96a3002e  lhu         $v1, 0x2E($s5)
    ctx->pc = 0x144ad8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x144adc: 0x8c54cc00  lw          $s4, -0x3400($v0)
    ctx->pc = 0x144adcu;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4ECC00u));
    // 0x144ae0: 0x1280001f  beqz        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x144AE0u;
    {
        const bool branch_taken_0x144ae0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AE0u;
        // 0x144ae4: 0x30700fff  andi        $s0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ae0) {
            ctx->pc = 0x144B60u;
            goto label_144b60;
        }
    }
    ctx->pc = 0x144AE8u;
label_144ae8:
    // 0x144ae8: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x144ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x144aec: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x144AECu;
    {
        const bool branch_taken_0x144aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144aec) {
            ctx->pc = 0x144B54u;
            goto label_144b54;
        }
    }
    ctx->pc = 0x144AF4u;
    // 0x144af4: 0x86820016  lh          $v0, 0x16($s4)
    ctx->pc = 0x144af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x144af8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x144af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x144afc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x144AFCu;
    {
        const bool branch_taken_0x144afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144afc) {
            ctx->pc = 0x144B54u;
            goto label_144b54;
        }
    }
    ctx->pc = 0x144B04u;
    // 0x144b04: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x144b04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x144b08: 0x10c00047  beqz        $a2, . + 4 + (0x47 << 2)
    ctx->pc = 0x144B08u;
    {
        const bool branch_taken_0x144b08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x144b08) {
            ctx->pc = 0x144C28u;
            goto label_144c28;
        }
    }
    ctx->pc = 0x144B10u;
    // 0x144b10: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x144b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x144b14: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x144b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x144b18: 0x10c50012  beq         $a2, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x144B18u;
    {
        const bool branch_taken_0x144b18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x144b18) {
            ctx->pc = 0x144B64u;
            goto label_144b64;
        }
    }
    ctx->pc = 0x144B20u;
    // 0x144b20: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x144b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x144b24: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x144b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x144b28: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144b2c: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x144b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
    // 0x144b30: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x144b30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x144b34: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x144b34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144b38: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x144b38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x144b3c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x144b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x144b40: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x144b40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
    // 0x144b44: 0xae850008  sw          $a1, 0x8($s4)
    ctx->pc = 0x144b44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 5));
    // 0x144b48: 0xac54a8bc  sw          $s4, -0x5744($v0)
    ctx->pc = 0x144b48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_144b4c:
    // 0x144b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x144B4Cu;
    {
        const bool branch_taken_0x144b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144b4c) {
            ctx->pc = 0x144B64u;
            goto label_144b64;
        }
    }
    ctx->pc = 0x144B54u;
label_144b54:
    // 0x144b54: 0x8e940004  lw          $s4, 0x4($s4)
    ctx->pc = 0x144b54u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x144b58: 0x1680ffe3  bnez        $s4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x144B58u;
    {
        const bool branch_taken_0x144b58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x144b58) {
            ctx->pc = 0x144AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144ae8;
        }
    }
    ctx->pc = 0x144B60u;
label_144b60:
    // 0x144b60: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x144b60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144b64:
    // 0x144b64: 0x1280003a  beqz        $s4, . + 4 + (0x3A << 2)
    ctx->pc = 0x144B64u;
    {
        const bool branch_taken_0x144b64 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x144b64) {
            ctx->pc = 0x144C50u;
            goto label_144c50;
        }
    }
    ctx->pc = 0x144B6Cu;
label_144b6c:
    // 0x144b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x144b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b70: 0xc051600  jal         func_145800
    ctx->pc = 0x144B70u;
    SET_GPR_U32(ctx, 31, 0x144B78u);
    ctx->pc = 0x144B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B70u;
    // 0x144b74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145800u, 0x144B70u, 0x144B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B78u;
label_144b78:
    // 0x144b78: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x144b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x144b7c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144b80: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x144b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
    // 0x144b84: 0x2821823  subu        $v1, $s4, $v0
    ctx->pc = 0x144b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x144b88: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x144b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x144b8c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x144b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x144b90: 0xae840010  sw          $a0, 0x10($s4)
    ctx->pc = 0x144b90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 4));
    // 0x144b94: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x144b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x144b98: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x144b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x144b9c: 0x0  nop
    ctx->pc = 0x144b9cu;
    // NOP
    // 0x144ba0: 0x1010  mfhi        $v0
    ctx->pc = 0x144ba0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x144ba4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x144ba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x144ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144bac: 0xa6a2003c  sh          $v0, 0x3C($s5)
    ctx->pc = 0x144bacu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x144bb0: 0x96a20010  lhu         $v0, 0x10($s5)
    ctx->pc = 0x144bb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x144bb4: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x144BB4u;
    {
        const bool branch_taken_0x144bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144bb4) {
            ctx->pc = 0x144D38u;
            goto label_144d38;
        }
    }
    ctx->pc = 0x144BBCu;
label_144bbc:
    // 0x144bbc: 0x92a80018  lbu         $t0, 0x18($s5)
    ctx->pc = 0x144bbcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
label_144bc0:
    // 0x144bc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x144bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x144bc4: 0x86870014  lh          $a3, 0x14($s4)
    ctx->pc = 0x144bc4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x144bc8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x144bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x144bcc: 0x92a60019  lbu         $a2, 0x19($s5)
    ctx->pc = 0x144bccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x144bd0: 0x92a5001a  lbu         $a1, 0x1A($s5)
    ctx->pc = 0x144bd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x144bd4: 0x92a4001b  lbu         $a0, 0x1B($s5)
    ctx->pc = 0x144bd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27)));
    // 0x144bd8: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x144bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x144bdc: 0x843b8  dsll        $t0, $t0, 14
    ctx->pc = 0x144bdcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 14);
    // 0x144be0: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x144be0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x144be4: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x144be4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x144be8: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x144be8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x144bec: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x144becu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x144bf0: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x144bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x144bf4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x144bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x144bf8: 0x427b8  dsll        $a0, $a0, 30
    ctx->pc = 0x144bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 30);
    // 0x144bfc: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x144bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x144c00: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x144c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x144c04: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x144c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x144c08: 0xfe840018  sd          $a0, 0x18($s4)
    ctx->pc = 0x144c08u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 24), GPR_U64(ctx, 4));
    // 0x144c0c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x144C0Cu;
    {
        const bool branch_taken_0x144c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C0Cu;
        // 0x144c10: 0xfc640000  sd          $a0, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c0c) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144C14u;
label_144c14:
    // 0x144c14: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x144c14u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x144c18: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x144c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x144c1c: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x144c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x144c20: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x144C20u;
    {
        const bool branch_taken_0x144c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C20u;
        // 0x144c24: 0xfc640000  sd          $a0, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c20) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144C28u;
label_144c28:
    // 0x144c28: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144c2c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x144c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x144c30: 0x8c44a8bc  lw          $a0, -0x5744($v0)
    ctx->pc = 0x144c30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144c34: 0x2463a8b0  addiu       $v1, $v1, -0x5750
    ctx->pc = 0x144c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944944));
    // 0x144c38: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x144c38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x144c3c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144c40: 0xae84000c  sw          $a0, 0xC($s4)
    ctx->pc = 0x144c40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 4));
    // 0x144c44: 0xac940008  sw          $s4, 0x8($a0)
    ctx->pc = 0x144c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 20));
    // 0x144c48: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x144C48u;
    {
        const bool branch_taken_0x144c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C48u;
        // 0x144c4c: 0xac54a8bc  sw          $s4, -0x5744($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944956), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c48) {
            ctx->pc = 0x144B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144b4c;
        }
    }
    ctx->pc = 0x144C50u;
label_144c50:
    // 0x144c50: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144c54: 0x8c54a8b8  lw          $s4, -0x5748($v0)
    ctx->pc = 0x144c54u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4EA8B8u));
    // 0x144c58: 0x96820020  lhu         $v0, 0x20($s4)
    ctx->pc = 0x144c58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x144c5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x144C5Cu;
    {
        const bool branch_taken_0x144c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c5c) {
            ctx->pc = 0x144C88u;
            goto label_144c88;
        }
    }
    ctx->pc = 0x144C64u;
    // 0x144c64: 0x0  nop
    ctx->pc = 0x144c64u;
    // NOP
label_144c68:
    // 0x144c68: 0x8e940008  lw          $s4, 0x8($s4)
    ctx->pc = 0x144c68u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x144c6c: 0x96820020  lhu         $v0, 0x20($s4)
    ctx->pc = 0x144c6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x144c70: 0x0  nop
    ctx->pc = 0x144c70u;
    // NOP
    // 0x144c74: 0x0  nop
    ctx->pc = 0x144c74u;
    // NOP
    // 0x144c78: 0x0  nop
    ctx->pc = 0x144c78u;
    // NOP
    // 0x144c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x144C7Cu;
    {
        const bool branch_taken_0x144c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144c7c) {
            ctx->pc = 0x144C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144c68;
        }
    }
    ctx->pc = 0x144C84u;
    // 0x144c84: 0x0  nop
    ctx->pc = 0x144c84u;
    // NOP
label_144c88:
    // 0x144c88: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x144c88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x144c8c: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x144c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x144c90: 0x12860017  beq         $s4, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x144C90u;
    {
        const bool branch_taken_0x144c90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        if (branch_taken_0x144c90) {
            ctx->pc = 0x144CF0u;
            goto label_144cf0;
        }
    }
    ctx->pc = 0x144C98u;
    // 0x144c98: 0x86820016  lh          $v0, 0x16($s4)
    ctx->pc = 0x144c98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x144c9c: 0x10500016  beq         $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x144C9Cu;
    {
        const bool branch_taken_0x144c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x144c9c) {
            ctx->pc = 0x144CF8u;
            goto label_144cf8;
        }
    }
    ctx->pc = 0x144CA4u;
    // 0x144ca4: 0xc051624  jal         func_145890
    ctx->pc = 0x144CA4u;
    SET_GPR_U32(ctx, 31, 0x144CACu);
    ctx->pc = 0x144CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144CA4u;
    // 0x144ca8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145890u, 0x144CA4u, 0x144CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144CACu;
label_144cac:
    // 0x144cac: 0x86820016  lh          $v0, 0x16($s4)
    ctx->pc = 0x144cacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x144cb0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x144cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x144cb4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x144CB4u;
    {
        const bool branch_taken_0x144cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144cb4) {
            ctx->pc = 0x144C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144c50;
        }
    }
    ctx->pc = 0x144CBCu;
    // 0x144cbc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144cc0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x144cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x144cc4: 0x8c44a8bc  lw          $a0, -0x5744($v0)
    ctx->pc = 0x144cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144cc8: 0x2463a8b0  addiu       $v1, $v1, -0x5750
    ctx->pc = 0x144cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944944));
    // 0x144ccc: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x144cccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x144cd0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144cd4: 0xae84000c  sw          $a0, 0xC($s4)
    ctx->pc = 0x144cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 4));
    // 0x144cd8: 0xac940008  sw          $s4, 0x8($a0)
    ctx->pc = 0x144cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 20));
    // 0x144cdc: 0xac54a8bc  sw          $s4, -0x5744($v0)
    ctx->pc = 0x144cdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_144ce0:
    // 0x144ce0: 0x1680ffa2  bnez        $s4, . + 4 + (-0x5E << 2)
    ctx->pc = 0x144CE0u;
    {
        const bool branch_taken_0x144ce0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x144ce0) {
            ctx->pc = 0x144B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144b6c;
        }
    }
    ctx->pc = 0x144CE8u;
    // 0x144ce8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x144CE8u;
    {
        const bool branch_taken_0x144ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CE8u;
        // 0x144cec: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ce8) {
            ctx->pc = 0x144EC4u;
            goto label_144ec4;
        }
    }
    ctx->pc = 0x144CF0u;
label_144cf0:
    // 0x144cf0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x144CF0u;
    {
        const bool branch_taken_0x144cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144CF0u;
        // 0x144cf4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144cf0) {
            ctx->pc = 0x144CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144ce0;
        }
    }
    ctx->pc = 0x144CF8u;
label_144cf8:
    // 0x144cf8: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x144cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x144cfc: 0x10a6fff8  beq         $a1, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x144CFCu;
    {
        const bool branch_taken_0x144cfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x144cfc) {
            ctx->pc = 0x144CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144ce0;
        }
    }
    ctx->pc = 0x144D04u;
    // 0x144d04: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x144d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x144d08: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x144d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x144d0c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144d10: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x144d10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x144d14: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x144d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x144d18: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x144d18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144d1c: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x144d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x144d20: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x144d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x144d24: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x144d24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
    // 0x144d28: 0xae860008  sw          $a2, 0x8($s4)
    ctx->pc = 0x144d28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 6));
    // 0x144d2c: 0xac54a8bc  sw          $s4, -0x5744($v0)
    ctx->pc = 0x144d2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
    // 0x144d30: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x144D30u;
    {
        const bool branch_taken_0x144d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144d30) {
            ctx->pc = 0x144CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144ce0;
        }
    }
    ctx->pc = 0x144D38u;
label_144d38:
    // 0x144d38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x144d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x144d3c: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x144d3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x144d40: 0x2a2b021  addu        $s6, $s5, $v0
    ctx->pc = 0x144d40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x144d44: 0x92a4002d  lbu         $a0, 0x2D($s5)
    ctx->pc = 0x144d44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 45)));
    // 0x144d48: 0x96a2002e  lhu         $v0, 0x2E($s5)
    ctx->pc = 0x144d48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x144d4c: 0x8eb30020  lw          $s3, 0x20($s5)
    ctx->pc = 0x144d4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x144d50: 0x96b20028  lhu         $s2, 0x28($s5)
    ctx->pc = 0x144d50u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x144d54: 0x96b1002a  lhu         $s1, 0x2A($s5)
    ctx->pc = 0x144d54u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 42)));
    // 0x144d58: 0x92b0002c  lbu         $s0, 0x2C($s5)
    ctx->pc = 0x144d58u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x144d5c: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x144d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x144d60: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x144d60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x144d64: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x144d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x144d68: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x144d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x144d6c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144d6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144d70: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x144d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x144d74: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x144d74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x144d78: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x144D78u;
    {
        const bool branch_taken_0x144d78 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x144D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D78u;
        // 0x144d7c: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144d78) {
            ctx->pc = 0x144D8Cu;
            goto label_144d8c;
        }
    }
    ctx->pc = 0x144D80u;
    // 0x144d80: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x144d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x144d84: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x144d84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x144d88: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x144d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_144d8c:
    // 0x144d8c: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x144d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x144d90: 0x10383c  dsll32      $a3, $s0, 0
    ctx->pc = 0x144d90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 0));
    // 0x144d94: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144d94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144d98: 0x16403c  dsll32      $t0, $s6, 0
    ctx->pc = 0x144d98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) << (32 + 0));
    // 0x144d9c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x144d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x144da0: 0x13483c  dsll32      $t1, $s3, 0
    ctx->pc = 0x144da0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) << (32 + 0));
    // 0x144da4: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x144da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x144da8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x144da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x144dac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144dacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144db0: 0xdfa600d0  ld          $a2, 0xD0($sp)
    ctx->pc = 0x144db0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x144db4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x144db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x144db8: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x144db8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x144dbc: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x144dbcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x144dc0: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x144dc0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x144dc4: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x144dc4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x144dc8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x144dc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144dcc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x144dccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144dd0: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x144dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x144dd4: 0xc0508c4  jal         func_142310
    ctx->pc = 0x144DD4u;
    SET_GPR_U32(ctx, 31, 0x144DDCu);
    ctx->pc = 0x144DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DD4u;
    // 0x144dd8: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142310u, 0x144DD4u, 0x144DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DDCu;
label_144ddc:
    // 0x144ddc: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x144ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x144de0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x144de0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x144de4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x144de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x144de8: 0x1020ff74  beqz        $at, . + 4 + (-0x8C << 2)
    ctx->pc = 0x144DE8u;
    {
        const bool branch_taken_0x144de8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x144DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144DE8u;
        // 0x144dec: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144de8) {
            ctx->pc = 0x144BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bbc;
        }
    }
    ctx->pc = 0x144DF0u;
    // 0x144df0: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x144df0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_144df4:
    // 0x144df4: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x144df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x144df8: 0x26620003  addiu       $v0, $s3, 0x3
    ctx->pc = 0x144df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x144dfc: 0x2c3b021  addu        $s6, $s6, $v1
    ctx->pc = 0x144dfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x144e00: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144E00u;
    {
        const bool branch_taken_0x144e00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x144E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E00u;
        // 0x144e04: 0x29883  sra         $s3, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e00) {
            ctx->pc = 0x144E10u;
            goto label_144e10;
        }
    }
    ctx->pc = 0x144E08u;
    // 0x144e08: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x144e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x144e0c: 0x29883  sra         $s3, $v0, 2
    ctx->pc = 0x144e0cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 2));
label_144e10:
    // 0x144e10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x144e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x144e14: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144E14u;
    {
        const bool branch_taken_0x144e14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x144E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E14u;
        // 0x144e18: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e14) {
            ctx->pc = 0x144E24u;
            goto label_144e24;
        }
    }
    ctx->pc = 0x144E1Cu;
    // 0x144e1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x144e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x144e20: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x144e20u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_144e24:
    // 0x144e24: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x144e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x144e28: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144E28u;
    {
        const bool branch_taken_0x144e28 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x144E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E28u;
        // 0x144e2c: 0x29043  sra         $s2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e28) {
            ctx->pc = 0x144E38u;
            goto label_144e38;
        }
    }
    ctx->pc = 0x144E30u;
    // 0x144e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x144e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x144e34: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x144e34u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_144e38:
    // 0x144e38: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x144e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x144e3c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144E3Cu;
    {
        const bool branch_taken_0x144e3c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x144E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E3Cu;
        // 0x144e40: 0x28843  sra         $s1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e3c) {
            ctx->pc = 0x144E4Cu;
            goto label_144e4c;
        }
    }
    ctx->pc = 0x144E44u;
    // 0x144e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x144e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x144e48: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x144e48u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_144e4c:
    // 0x144e4c: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x144e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x144e50: 0x10383c  dsll32      $a3, $s0, 0
    ctx->pc = 0x144e50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 0));
    // 0x144e54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144e58: 0x16403c  dsll32      $t0, $s6, 0
    ctx->pc = 0x144e58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) << (32 + 0));
    // 0x144e5c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x144e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x144e60: 0x13483c  dsll32      $t1, $s3, 0
    ctx->pc = 0x144e60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) << (32 + 0));
    // 0x144e64: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x144e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x144e68: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x144e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x144e6c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144e6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144e70: 0xdfa600d0  ld          $a2, 0xD0($sp)
    ctx->pc = 0x144e70u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x144e74: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x144e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x144e78: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x144e78u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x144e7c: 0x97c30030  lhu         $v1, 0x30($fp)
    ctx->pc = 0x144e7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x144e80: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x144e80u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x144e84: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x144e84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x144e88: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x144e88u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x144e8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x144e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e90: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x144e90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144e98: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x144e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x144e9c: 0xc0508c4  jal         func_142310
    ctx->pc = 0x144E9Cu;
    SET_GPR_U32(ctx, 31, 0x144EA4u);
    ctx->pc = 0x144EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E9Cu;
    // 0x144ea0: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142310u, 0x144E9Cu, 0x144EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EA4u;
label_144ea4:
    // 0x144ea4: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x144ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x144ea8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x144ea8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x144eac: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x144eacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x144eb0: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x144eb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x144eb4: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x144EB4u;
    {
        const bool branch_taken_0x144eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EB4u;
        // 0x144eb8: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144eb4) {
            ctx->pc = 0x144DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144df4;
        }
    }
    ctx->pc = 0x144EBCu;
    // 0x144ebc: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x144EBCu;
    {
        const bool branch_taken_0x144ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EBCu;
        // 0x144ec0: 0x92a80018  lbu         $t0, 0x18($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ebc) {
            ctx->pc = 0x144BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bc0;
        }
    }
    ctx->pc = 0x144EC4u;
label_144ec4:
    // 0x144ec4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x144ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x144ec8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x144ec8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x144ecc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x144eccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x144ed0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x144ed0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x144ed4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x144ed4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x144ed8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x144ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x144edc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x144edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x144ee0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x144ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x144ee4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x144ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144ee8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x144ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144eec: 0x3e00008  jr          $ra
    ctx->pc = 0x144EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EECu;
        // 0x144ef0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144EF4u;
    // 0x144ef4: 0x0  nop
    ctx->pc = 0x144ef4u;
    // NOP
    // 0x144ef8: 0x0  nop
    ctx->pc = 0x144ef8u;
    // NOP
    // 0x144efc: 0x0  nop
    ctx->pc = 0x144efcu;
    // NOP
    ctx->pc = 0x144f00u;
}
