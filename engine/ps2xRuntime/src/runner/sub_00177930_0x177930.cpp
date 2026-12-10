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

// Function: sub_00177930
// Address: 0x177930 - 0x177b70
void sub_00177930_0x177930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177930_0x177930");
#endif

    switch (ctx->pc) {
        case 0x1779b0u: goto label_1779b0;
        case 0x177a48u: goto label_177a48;
        case 0x177a60u: goto label_177a60;
        case 0x177a7cu: goto label_177a7c;
        case 0x177aa0u: goto label_177aa0;
        case 0x177ab0u: goto label_177ab0;
        case 0x177b2cu: goto label_177b2c;
        case 0x177b38u: goto label_177b38;
        case 0x177b40u: goto label_177b40;
        default: break;
    }

    ctx->pc = 0x177930u;

    // 0x177930: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x177930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x177934: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x177934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x177938: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x177938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x17793c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17793cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x177940: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x177940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x177944: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x177944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x177948: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x177948u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17794c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17794cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x177950: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x177950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x177954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x177958: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x177958u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17795c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177960: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x177960u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177968: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x177968u;
    {
        const bool branch_taken_0x177968 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x17796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177968u;
        // 0x17796c: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177968) {
            ctx->pc = 0x177974u;
            goto label_177974;
        }
    }
    ctx->pc = 0x177970u;
    // 0x177970: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x177970u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
label_177974:
    // 0x177974: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x177974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x177978: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x177978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x17797c: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x17797cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x177980: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x177980u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x177984: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x177984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x177988: 0x15b0c0  sll         $s6, $s5, 3
    ctx->pc = 0x177988u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x17798c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17798cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x177990: 0x4b880  sll         $s7, $a0, 2
    ctx->pc = 0x177990u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x177994: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x177994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x177998: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x177998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17799c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x17799cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1779a0: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x1779a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1779a4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1779a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1779a8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1779A8u;
    SET_GPR_U32(ctx, 31, 0x1779B0u);
    ctx->pc = 0x1779ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1779A8u;
    // 0x1779ac: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1779A8u, 0x1779B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1779B0u;
label_1779b0:
    // 0x1779b0: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1779b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1779b4: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1779b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1779b8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1779b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1779bc: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x1779bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x1779c0: 0xac4000d0  sw          $zero, 0xD0($v0)
    ctx->pc = 0x1779c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 0));
    // 0x1779c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1779c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1779c8: 0xac4000d4  sw          $zero, 0xD4($v0)
    ctx->pc = 0x1779c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 212), GPR_U32(ctx, 0));
    // 0x1779cc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1779ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1779d0: 0xac4000d8  sw          $zero, 0xD8($v0)
    ctx->pc = 0x1779d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 0));
    // 0x1779d4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1779d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1779d8: 0xac4700dc  sw          $a3, 0xDC($v0)
    ctx->pc = 0x1779d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 7));
    // 0x1779dc: 0x24480140  addiu       $t0, $v0, 0x140
    ctx->pc = 0x1779dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1779e0: 0xac4000e0  sw          $zero, 0xE0($v0)
    ctx->pc = 0x1779e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 0));
    // 0x1779e4: 0xac4000e4  sw          $zero, 0xE4($v0)
    ctx->pc = 0x1779e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 0));
    // 0x1779e8: 0xac4000e8  sw          $zero, 0xE8($v0)
    ctx->pc = 0x1779e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 0));
    // 0x1779ec: 0xac4700ec  sw          $a3, 0xEC($v0)
    ctx->pc = 0x1779ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 7));
    // 0x1779f0: 0xac470100  sw          $a3, 0x100($v0)
    ctx->pc = 0x1779f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 7));
    // 0x1779f4: 0xac470104  sw          $a3, 0x104($v0)
    ctx->pc = 0x1779f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 7));
    // 0x1779f8: 0xac470108  sw          $a3, 0x108($v0)
    ctx->pc = 0x1779f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 7));
    // 0x1779fc: 0xac47010c  sw          $a3, 0x10C($v0)
    ctx->pc = 0x1779fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 7));
    // 0x177a00: 0x78c68250  lq          $a2, -0x7DB0($a2)
    ctx->pc = 0x177a00u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x358250u));
    // 0x177a04: 0x78a58260  lq          $a1, -0x7DA0($a1)
    ctx->pc = 0x177a04u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358260u));
    // 0x177a08: 0x78848270  lq          $a0, -0x7D90($a0)
    ctx->pc = 0x177a08u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x358270u));
    // 0x177a0c: 0x78638280  lq          $v1, -0x7D80($v1)
    ctx->pc = 0x177a0cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x358280u));
    // 0x177a10: 0x7c460090  sq          $a2, 0x90($v0)
    ctx->pc = 0x177a10u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 144), GPR_VEC(ctx, 6));
    // 0x177a14: 0x7c4500a0  sq          $a1, 0xA0($v0)
    ctx->pc = 0x177a14u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 160), GPR_VEC(ctx, 5));
    // 0x177a18: 0x7c4400b0  sq          $a0, 0xB0($v0)
    ctx->pc = 0x177a18u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 176), GPR_VEC(ctx, 4));
    // 0x177a1c: 0x7c4300c0  sq          $v1, 0xC0($v0)
    ctx->pc = 0x177a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 192), GPR_VEC(ctx, 3));
    // 0x177a20: 0x12a00042  beqz        $s5, . + 4 + (0x42 << 2)
    ctx->pc = 0x177A20u;
    {
        const bool branch_taken_0x177a20 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A20u;
        // 0x177a24: 0xa0550003  sb          $s5, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a20) {
            ctx->pc = 0x177B2Cu;
            goto label_177b2c;
        }
    }
    ctx->pc = 0x177A28u;
    // 0x177a28: 0x26a3fffe  addiu       $v1, $s5, -0x2
    ctx->pc = 0x177a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
    // 0x177a2c: 0xac48000c  sw          $t0, 0xC($v0)
    ctx->pc = 0x177a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 8));
    // 0x177a30: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x177a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x177a34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x177a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x177a38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x177a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177a3c: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x177a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x177a40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x177a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x177a44: 0x764021  addu        $t0, $v1, $s6
    ctx->pc = 0x177a44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
label_177a48:
    // 0x177a48: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x177A48u;
    {
        const bool branch_taken_0x177a48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A48u;
        // 0x177a4c: 0xa0540004  sb          $s4, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a48) {
            ctx->pc = 0x177A60u;
            goto label_177a60;
        }
    }
    ctx->pc = 0x177A50u;
    // 0x177a50: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x177a50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
    // 0x177a54: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x177a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x177a58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x177A58u;
    {
        const bool branch_taken_0x177a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A58u;
        // 0x177a5c: 0x704021  addu        $t0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a58) {
            ctx->pc = 0x177A64u;
            goto label_177a64;
        }
    }
    ctx->pc = 0x177A60u;
label_177a60:
    // 0x177a60: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x177a60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_177a64:
    // 0x177a64: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x177A64u;
    {
        const bool branch_taken_0x177a64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A64u;
        // 0x177a68: 0xa0530005  sb          $s3, 0x5($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a64) {
            ctx->pc = 0x177A7Cu;
            goto label_177a7c;
        }
    }
    ctx->pc = 0x177A6Cu;
    // 0x177a6c: 0xac480018  sw          $t0, 0x18($v0)
    ctx->pc = 0x177a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 8));
    // 0x177a70: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x177a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x177a74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x177A74u;
    {
        const bool branch_taken_0x177a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A74u;
        // 0x177a78: 0x774021  addu        $t0, $v1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a74) {
            ctx->pc = 0x177A80u;
            goto label_177a80;
        }
    }
    ctx->pc = 0x177A7Cu;
label_177a7c:
    // 0x177a7c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x177a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_177a80:
    // 0x177a80: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x177A80u;
    {
        const bool branch_taken_0x177a80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A80u;
        // 0x177a84: 0xa0520006  sb          $s2, 0x6($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a80) {
            ctx->pc = 0x177B38u;
            goto label_177b38;
        }
    }
    ctx->pc = 0x177A88u;
    // 0x177a88: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x177a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x177a8c: 0xac48001c  sw          $t0, 0x1C($v0)
    ctx->pc = 0x177a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 8));
    // 0x177a90: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x177a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x177a94: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x177a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x177a98: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x177a98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x177a9c: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x177a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_177aa0:
    // 0x177aa0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177AA0u;
    {
        const bool branch_taken_0x177aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x177AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177AA0u;
        // 0x177aa4: 0xa0510007  sb          $s1, 0x7($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177aa0) {
            ctx->pc = 0x177AB0u;
            goto label_177ab0;
        }
    }
    ctx->pc = 0x177AA8u;
    // 0x177aa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x177AA8u;
    {
        const bool branch_taken_0x177aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177AA8u;
        // 0x177aac: 0xac480020  sw          $t0, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177aa8) {
            ctx->pc = 0x177AB4u;
            goto label_177ab4;
        }
    }
    ctx->pc = 0x177AB0u;
label_177ab0:
    // 0x177ab0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x177ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_177ab4:
    // 0x177ab4: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x177ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x177ab8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x177ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x177abc: 0x80450009  lb          $a1, 0x9($v0)
    ctx->pc = 0x177abcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x177ac0: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x177ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x177ac4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x177ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x177ac8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177acc: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x177accu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
    // 0x177ad0: 0x80450009  lb          $a1, 0x9($v0)
    ctx->pc = 0x177ad0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x177ad4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x177ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x177ad8: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x177ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x177adc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177ae0: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x177ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x177ae4: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x177ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x177ae8: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x177ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
    // 0x177aec: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x177aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x177af0: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x177af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
    // 0x177af4: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x177af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x177af8: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x177af8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 4));
    // 0x177afc: 0xac40011c  sw          $zero, 0x11C($v0)
    ctx->pc = 0x177afcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 284), GPR_U32(ctx, 0));
    // 0x177b00: 0xac430110  sw          $v1, 0x110($v0)
    ctx->pc = 0x177b00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 3));
    // 0x177b04: 0xac430114  sw          $v1, 0x114($v0)
    ctx->pc = 0x177b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 276), GPR_U32(ctx, 3));
    // 0x177b08: 0xac430118  sw          $v1, 0x118($v0)
    ctx->pc = 0x177b08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 280), GPR_U32(ctx, 3));
    // 0x177b0c: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x177b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x177b10: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x177b10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x177b14: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x177b14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x177b18: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x177b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x177b1c: 0xac43004c  sw          $v1, 0x4C($v0)
    ctx->pc = 0x177b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 3));
    // 0x177b20: 0xac400120  sw          $zero, 0x120($v0)
    ctx->pc = 0x177b20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 288), GPR_U32(ctx, 0));
    // 0x177b24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x177B24u;
    {
        const bool branch_taken_0x177b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177B24u;
        // 0x177b28: 0xac400124  sw          $zero, 0x124($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177b24) {
            ctx->pc = 0x177B40u;
            goto label_177b40;
        }
    }
    ctx->pc = 0x177B2Cu;
label_177b2c:
    // 0x177b2c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x177b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x177b30: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x177B30u;
    {
        const bool branch_taken_0x177b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177B30u;
        // 0x177b34: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177b30) {
            ctx->pc = 0x177A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177a48;
        }
    }
    ctx->pc = 0x177B38u;
label_177b38:
    // 0x177b38: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x177B38u;
    {
        const bool branch_taken_0x177b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177B38u;
        // 0x177b3c: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177b38) {
            ctx->pc = 0x177AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177aa0;
        }
    }
    ctx->pc = 0x177B40u;
label_177b40:
    // 0x177b40: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x177b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x177b44: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x177b44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x177b48: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x177b48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x177b4c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x177b4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177b50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x177b50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177b54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x177b54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177b58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x177b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177b64: 0x3e00008  jr          $ra
    ctx->pc = 0x177B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177B64u;
        // 0x177b68: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177B6Cu;
    // 0x177b6c: 0x0  nop
    ctx->pc = 0x177b6cu;
    // NOP
    ctx->pc = 0x177b70u;
}
