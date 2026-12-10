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

// Function: sub_001C88D0
// Address: 0x1c88d0 - 0x1c8c40
void sub_001C88D0_0x1c88d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C88D0_0x1c88d0");
#endif

    switch (ctx->pc) {
        case 0x1c8918u: goto label_1c8918;
        case 0x1c892cu: goto label_1c892c;
        case 0x1c8940u: goto label_1c8940;
        case 0x1c8960u: goto label_1c8960;
        case 0x1c89e4u: goto label_1c89e4;
        case 0x1c89f8u: goto label_1c89f8;
        case 0x1c8a08u: goto label_1c8a08;
        case 0x1c8a20u: goto label_1c8a20;
        case 0x1c8a34u: goto label_1c8a34;
        case 0x1c8a70u: goto label_1c8a70;
        case 0x1c8a88u: goto label_1c8a88;
        case 0x1c8aa8u: goto label_1c8aa8;
        case 0x1c8accu: goto label_1c8acc;
        case 0x1c8af0u: goto label_1c8af0;
        case 0x1c8b20u: goto label_1c8b20;
        case 0x1c8b54u: goto label_1c8b54;
        case 0x1c8b88u: goto label_1c8b88;
        case 0x1c8be8u: goto label_1c8be8;
        case 0x1c8bf8u: goto label_1c8bf8;
        case 0x1c8c10u: goto label_1c8c10;
        default: break;
    }

    ctx->pc = 0x1c88d0u;

    // 0x1c88d0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c88d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c88d4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c88d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c88d8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c88d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c88dc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c88dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c88e0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c88e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c88e4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c88e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c88e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c88e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c88ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c88ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c88f0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c88f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c88f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c88f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c88f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c88fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c8900: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c8900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c8904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c890c: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c890cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c8910: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8910u;
    SET_GPR_U32(ctx, 31, 0x1C8918u);
    ctx->pc = 0x1C8914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8910u;
    // 0x1c8914: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8910u, 0x1C8918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8918u;
label_1c8918:
    // 0x1c8918: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c8918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c891c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c891cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8920: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c8920u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c8924: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8924u;
    SET_GPR_U32(ctx, 31, 0x1C892Cu);
    ctx->pc = 0x1C8928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8924u;
    // 0x1c8928: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8924u, 0x1C892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C892Cu;
label_1c892c:
    // 0x1c892c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c892cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c8930: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8934: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c8934u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c8938: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8938u;
    SET_GPR_U32(ctx, 31, 0x1C8940u);
    ctx->pc = 0x1C893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8938u;
    // 0x1c893c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8938u, 0x1C8940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8940u;
label_1c8940:
    // 0x1c8940: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8940u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8944: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8948: 0x102000b1  beqz        $at, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1C8948u;
    {
        const bool branch_taken_0x1c8948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8948u;
        // 0x1c894c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8948) {
            ctx->pc = 0x1C8C10u;
            goto label_1c8c10;
        }
    }
    ctx->pc = 0x1C8950u;
    // 0x1c8950: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8954: 0x102000ae  beqz        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x1C8954u;
    {
        const bool branch_taken_0x1c8954 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8954) {
            ctx->pc = 0x1C8C10u;
            goto label_1c8c10;
        }
    }
    ctx->pc = 0x1C895Cu;
    // 0x1c895c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c895cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8960:
    // 0x1c8960: 0x12600089  beqz        $s3, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C8960u;
    {
        const bool branch_taken_0x1c8960 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8960) {
            ctx->pc = 0x1C8B88u;
            goto label_1c8b88;
        }
    }
    ctx->pc = 0x1C8968u;
    // 0x1c8968: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c896c: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x1c896cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c8970: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1c8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c8974: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x1c8974u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c8978: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1c8978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1c897c: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1c897cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c8980: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1c8980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c8984: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8988: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c898c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c898cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8994: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1c8994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1c8998: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c899c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c899cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c89a0: 0x96640002  lhu         $a0, 0x2($s3)
    ctx->pc = 0x1c89a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1c89a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c89a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c89a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c89a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c89ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c89acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c89b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c89b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c89b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c89b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c89b8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c89b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c89bc: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c89bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c89c0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c89c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c89c4: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x1c89c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c89c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c89cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c89ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c89d0: 0x26730006  addiu       $s3, $s3, 0x6
    ctx->pc = 0x1c89d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    // 0x1c89d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c89d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c89d8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c89d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c89dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c89e0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c89e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c89e4:
    // 0x1c89e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c89e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c89e8: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x1c89e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c89ec: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c89ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c89f0: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C89F0u;
    SET_GPR_U32(ctx, 31, 0x1C89F8u);
    ctx->pc = 0x1C89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C89F0u;
    // 0x1c89f4: 0x27a700d8  addiu       $a3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C89F0u, 0x1C89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89F8u;
label_1c89f8:
    // 0x1c89f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C89F8u;
    {
        const bool branch_taken_0x1c89f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c89f8) {
            ctx->pc = 0x1C8A08u;
            goto label_1c8a08;
        }
    }
    ctx->pc = 0x1C8A00u;
    // 0x1c8a00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8A00u;
    {
        const bool branch_taken_0x1c8a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A00u;
        // 0x1c8a04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a00) {
            ctx->pc = 0x1C8A20u;
            goto label_1c8a20;
        }
    }
    ctx->pc = 0x1C8A08u;
label_1c8a08:
    // 0x1c8a08: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c8a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c8a0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c8a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8a10: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c8a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c8a14: 0x10640074  beq         $v1, $a0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1C8A14u;
    {
        const bool branch_taken_0x1c8a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c8a14) {
            ctx->pc = 0x1C8BE8u;
            goto label_1c8be8;
        }
    }
    ctx->pc = 0x1C8A1Cu;
    // 0x1c8a1c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1c8a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c8a20:
    // 0x1c8a20: 0x12000052  beqz        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1C8A20u;
    {
        const bool branch_taken_0x1c8a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a20) {
            ctx->pc = 0x1C8B6Cu;
            goto label_1c8b6c;
        }
    }
    ctx->pc = 0x1C8A28u;
    // 0x1c8a28: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x1c8a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8a2c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c8a2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8a30: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x1c8a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
label_1c8a34:
    // 0x1c8a34: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1c8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1c8a38: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1c8a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c8a3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8a40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c8a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8a44: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1c8a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8a48: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1c8a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8a4c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c8a4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c8a50: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c8a50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c8a54: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1c8a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1c8a58: 0xe7a100fc  swc1        $f1, 0xFC($sp)
    ctx->pc = 0x1c8a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1c8a5c: 0x9fa200f8  lwu         $v0, 0xF8($sp)
    ctx->pc = 0x1c8a5cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c8a60: 0x9fa300fc  lwu         $v1, 0xFC($sp)
    ctx->pc = 0x1c8a60u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c8a64: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c8a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c8a68: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8A68u;
    SET_GPR_U32(ctx, 31, 0x1C8A70u);
    ctx->pc = 0x1C8A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8A68u;
    // 0x1c8a6c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8A68u, 0x1C8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8A70u;
label_1c8a70:
    // 0x1c8a70: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x1c8a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c8a74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8a78: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8A78u;
    {
        const bool branch_taken_0x1c8a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8a78) {
            ctx->pc = 0x1C8A88u;
            goto label_1c8a88;
        }
    }
    ctx->pc = 0x1C8A80u;
    // 0x1c8a80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8A80u;
    {
        const bool branch_taken_0x1c8a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A80u;
        // 0x1c8a84: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a80) {
            ctx->pc = 0x1C8A8Cu;
            goto label_1c8a8c;
        }
    }
    ctx->pc = 0x1C8A88u;
label_1c8a88:
    // 0x1c8a88: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c8a88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c8a8c:
    // 0x1c8a8c: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x1c8a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1c8a90: 0xa3a200d0  sb          $v0, 0xD0($sp)
    ctx->pc = 0x1c8a90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c8a94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8a98: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8A98u;
    {
        const bool branch_taken_0x1c8a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8a98) {
            ctx->pc = 0x1C8AA8u;
            goto label_1c8aa8;
        }
    }
    ctx->pc = 0x1C8AA0u;
    // 0x1c8aa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8AA0u;
    {
        const bool branch_taken_0x1c8aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8AA0u;
        // 0x1c8aa4: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8aa0) {
            ctx->pc = 0x1C8AACu;
            goto label_1c8aac;
        }
    }
    ctx->pc = 0x1C8AA8u;
label_1c8aa8:
    // 0x1c8aa8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c8aa8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c8aac:
    // 0x1c8aac: 0x27a200d1  addiu       $v0, $sp, 0xD1
    ctx->pc = 0x1c8aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
    // 0x1c8ab0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c8ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8ab4: 0x92a30006  lbu         $v1, 0x6($s5)
    ctx->pc = 0x1c8ab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1c8ab8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8abc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8ABCu;
    {
        const bool branch_taken_0x1c8abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8abc) {
            ctx->pc = 0x1C8ACCu;
            goto label_1c8acc;
        }
    }
    ctx->pc = 0x1C8AC4u;
    // 0x1c8ac4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8AC4u;
    {
        const bool branch_taken_0x1c8ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8AC4u;
        // 0x1c8ac8: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ac4) {
            ctx->pc = 0x1C8AD0u;
            goto label_1c8ad0;
        }
    }
    ctx->pc = 0x1C8ACCu;
label_1c8acc:
    // 0x1c8acc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c8accu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c8ad0:
    // 0x1c8ad0: 0x27a200d2  addiu       $v0, $sp, 0xD2
    ctx->pc = 0x1c8ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1c8ad4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c8ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8ad8: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1c8ad8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1c8adc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8ae0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8AE0u;
    {
        const bool branch_taken_0x1c8ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8ae0) {
            ctx->pc = 0x1C8AF0u;
            goto label_1c8af0;
        }
    }
    ctx->pc = 0x1C8AE8u;
    // 0x1c8ae8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8AE8u;
    {
        const bool branch_taken_0x1c8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8AE8u;
        // 0x1c8aec: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ae8) {
            ctx->pc = 0x1C8AF4u;
            goto label_1c8af4;
        }
    }
    ctx->pc = 0x1C8AF0u;
label_1c8af0:
    // 0x1c8af0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c8af0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c8af4:
    // 0x1c8af4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1c8af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8af8: 0x27a200d3  addiu       $v0, $sp, 0xD3
    ctx->pc = 0x1c8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 211));
    // 0x1c8afc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c8afcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8b00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b04: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1c8b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c8b08: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1c8b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c8b0c: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1c8b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c8b10: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c8b10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c8b14: 0xdfa600d0  ld          $a2, 0xD0($sp)
    ctx->pc = 0x1c8b14u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c8b18: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8B18u;
    SET_GPR_U32(ctx, 31, 0x1C8B20u);
    ctx->pc = 0x1C8B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B18u;
    // 0x1c8b1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8B18u, 0x1C8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B20u;
label_1c8b20:
    // 0x1c8b20: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x1c8b20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1c8b24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c8b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b28: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1c8b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1c8b2c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c8b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c8b30: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1c8b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1c8b34: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1c8b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c8b38: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c8b38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c8b3c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c8b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c8b40: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c8b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c8b44: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c8b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c8b48: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c8b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c8b4c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8B4Cu;
    SET_GPR_U32(ctx, 31, 0x1C8B54u);
    ctx->pc = 0x1C8B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B4Cu;
    // 0x1c8b50: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8B4Cu, 0x1C8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B54u;
label_1c8b54:
    // 0x1c8b54: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c8b54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c8b58: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1c8b58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1c8b5c: 0x2ae30003  slti        $v1, $s7, 0x3
    ctx->pc = 0x1c8b5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c8b60: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c8b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c8b64: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1C8B64u;
    {
        const bool branch_taken_0x1c8b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B64u;
        // 0x1c8b68: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b64) {
            ctx->pc = 0x1C8A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8a34;
        }
    }
    ctx->pc = 0x1C8B6Cu;
label_1c8b6c:
    // 0x1c8b6c: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8b6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8b70: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1c8b70u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1c8b74: 0x3c3182a  slt         $v1, $fp, $v1
    ctx->pc = 0x1c8b74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8b78: 0x1460ff79  bnez        $v1, . + 4 + (-0x87 << 2)
    ctx->pc = 0x1C8B78u;
    {
        const bool branch_taken_0x1c8b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B78u;
        // 0x1c8b7c: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b78) {
            ctx->pc = 0x1C8960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8960;
        }
    }
    ctx->pc = 0x1C8B80u;
    // 0x1c8b80: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C8B80u;
    {
        const bool branch_taken_0x1c8b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B80u;
        // 0x1c8b84: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b80) {
            ctx->pc = 0x1C8C14u;
            goto label_1c8c14;
        }
    }
    ctx->pc = 0x1C8B88u;
label_1c8b88:
    // 0x1c8b88: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1c8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c8b8c: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c8b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8b90: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c8b94: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1c8b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c8b98: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c8b98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8b9c: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x1c8b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c8ba0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8ba4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c8ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c8ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8bac: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x1c8bacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c8bb0: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c8bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8bb4: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x1c8bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c8bb8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1c8bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c8bbc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8bc4: 0xafa700e8  sw          $a3, 0xE8($sp)
    ctx->pc = 0x1c8bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 7));
    // 0x1c8bc8: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8bcc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c8bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8bd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c8bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c8bd4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c8bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c8bd8: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8bdc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c8bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8be0: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x1C8BE0u;
    {
        const bool branch_taken_0x1c8be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BE0u;
        // 0x1c8be4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8be0) {
            ctx->pc = 0x1C89E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c89e4;
        }
    }
    ctx->pc = 0x1C8BE8u;
label_1c8be8:
    // 0x1c8be8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c8be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8bf0: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8BF0u;
    SET_GPR_U32(ctx, 31, 0x1C8BF8u);
    ctx->pc = 0x1C8BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8BF0u;
    // 0x1c8bf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8BF0u, 0x1C8BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BF8u;
label_1c8bf8:
    // 0x1c8bf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8bfc: 0x1443ff88  bne         $v0, $v1, . + 4 + (-0x78 << 2)
    ctx->pc = 0x1C8BFCu;
    {
        const bool branch_taken_0x1c8bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8bfc) {
            ctx->pc = 0x1C8A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8a20;
        }
    }
    ctx->pc = 0x1C8C04u;
    // 0x1c8c04: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x1c8c04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x1c8c08: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x1C8C08u;
    {
        const bool branch_taken_0x1c8c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c08) {
            ctx->pc = 0x1C8A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8a20;
        }
    }
    ctx->pc = 0x1C8C10u;
label_1c8c10:
    // 0x1c8c10: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c8c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c8c14:
    // 0x1c8c14: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c8c14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c8c18: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c8c18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c8c1c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c8c1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8c20: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c8c20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8c24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c8c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8c28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c8c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8c2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8c30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8c34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8c38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C38u;
        // 0x1c8c3c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8C40u;
}
