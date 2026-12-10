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

// Function: sub_001739E8
// Address: 0x1739e8 - 0x173af8
void sub_001739E8_0x1739e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001739E8_0x1739e8");
#endif

    switch (ctx->pc) {
        case 0x1739e8u: goto label_1739e8;
        case 0x1739ecu: goto label_1739ec;
        case 0x1739f0u: goto label_1739f0;
        case 0x1739f4u: goto label_1739f4;
        case 0x1739f8u: goto label_1739f8;
        case 0x1739fcu: goto label_1739fc;
        case 0x173a00u: goto label_173a00;
        case 0x173a04u: goto label_173a04;
        case 0x173a08u: goto label_173a08;
        case 0x173a0cu: goto label_173a0c;
        case 0x173a10u: goto label_173a10;
        case 0x173a14u: goto label_173a14;
        case 0x173a18u: goto label_173a18;
        case 0x173a1cu: goto label_173a1c;
        case 0x173a20u: goto label_173a20;
        case 0x173a24u: goto label_173a24;
        case 0x173a28u: goto label_173a28;
        case 0x173a2cu: goto label_173a2c;
        case 0x173a30u: goto label_173a30;
        case 0x173a34u: goto label_173a34;
        case 0x173a38u: goto label_173a38;
        case 0x173a3cu: goto label_173a3c;
        case 0x173a40u: goto label_173a40;
        case 0x173a44u: goto label_173a44;
        case 0x173a48u: goto label_173a48;
        case 0x173a4cu: goto label_173a4c;
        case 0x173a50u: goto label_173a50;
        case 0x173a54u: goto label_173a54;
        case 0x173a58u: goto label_173a58;
        case 0x173a5cu: goto label_173a5c;
        case 0x173a60u: goto label_173a60;
        case 0x173a64u: goto label_173a64;
        case 0x173a68u: goto label_173a68;
        case 0x173a6cu: goto label_173a6c;
        case 0x173a70u: goto label_173a70;
        case 0x173a74u: goto label_173a74;
        case 0x173a78u: goto label_173a78;
        case 0x173a7cu: goto label_173a7c;
        case 0x173a80u: goto label_173a80;
        case 0x173a84u: goto label_173a84;
        case 0x173a88u: goto label_173a88;
        case 0x173a8cu: goto label_173a8c;
        case 0x173a90u: goto label_173a90;
        case 0x173a94u: goto label_173a94;
        case 0x173a98u: goto label_173a98;
        case 0x173a9cu: goto label_173a9c;
        case 0x173aa0u: goto label_173aa0;
        case 0x173aa4u: goto label_173aa4;
        case 0x173aa8u: goto label_173aa8;
        case 0x173aacu: goto label_173aac;
        case 0x173ab0u: goto label_173ab0;
        case 0x173ab4u: goto label_173ab4;
        case 0x173ab8u: goto label_173ab8;
        case 0x173abcu: goto label_173abc;
        case 0x173ac0u: goto label_173ac0;
        case 0x173ac4u: goto label_173ac4;
        case 0x173ac8u: goto label_173ac8;
        case 0x173accu: goto label_173acc;
        case 0x173ad0u: goto label_173ad0;
        case 0x173ad4u: goto label_173ad4;
        case 0x173ad8u: goto label_173ad8;
        case 0x173adcu: goto label_173adc;
        case 0x173ae0u: goto label_173ae0;
        case 0x173ae4u: goto label_173ae4;
        case 0x173ae8u: goto label_173ae8;
        case 0x173aecu: goto label_173aec;
        case 0x173af0u: goto label_173af0;
        case 0x173af4u: goto label_173af4;
        default: break;
    }

    ctx->pc = 0x1739e8u;

label_1739e8:
    // 0x1739e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1739e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1739ec:
    // 0x1739ec: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_1739f0:
    if (ctx->pc == 0x1739F0u) {
        ctx->pc = 0x1739F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739ECu;
        // 0x1739f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1739F4u;
        goto label_1739f4;
    }
    ctx->pc = 0x1739ECu;
    {
        const bool branch_taken_0x1739ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1739F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739ECu;
        // 0x1739f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1739ec) {
            ctx->pc = 0x173A08u;
            goto label_173a08;
        }
    }
    ctx->pc = 0x1739F4u;
label_1739f4:
    // 0x1739f4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1739f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1739f8:
    // 0x1739f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1739f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_1739fc:
    // 0x1739fc: 0x2484e698  addiu       $a0, $a0, -0x1968
    ctx->pc = 0x1739fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960792));
label_173a00:
    // 0x173a00: 0x10000008  b           . + 4 + (0x8 << 2)
label_173a04:
    if (ctx->pc == 0x173A04u) {
        ctx->pc = 0x173A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A00u;
        // 0x173a04: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A08u;
        goto label_173a08;
    }
    ctx->pc = 0x173A00u;
    {
        const bool branch_taken_0x173a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A00u;
        // 0x173a04: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a00) {
            ctx->pc = 0x173A24u;
            goto label_173a24;
        }
    }
    ctx->pc = 0x173A08u;
label_173a08:
    // 0x173a08: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173a08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_173a0c:
    // 0x173a0c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_173a10:
    if (ctx->pc == 0x173A10u) {
        ctx->pc = 0x173A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A0Cu;
        // 0x173a10: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A14u;
        goto label_173a14;
    }
    ctx->pc = 0x173A0Cu;
    {
        const bool branch_taken_0x173a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173a0c) {
            ctx->pc = 0x173A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173A0Cu;
            // 0x173a10: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x173A38u;
            goto label_173a38;
        }
    }
    ctx->pc = 0x173A14u;
label_173a14:
    // 0x173a14: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173a18:
    // 0x173a18: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173a1c:
    // 0x173a1c: 0x2484e6a8  addiu       $a0, $a0, -0x1958
    ctx->pc = 0x173a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960808));
label_173a20:
    // 0x173a20: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_173a24:
    // 0x173a24: 0xc05cb98  jal         func_172E60
label_173a28:
    if (ctx->pc == 0x173A28u) {
        ctx->pc = 0x173A2Cu;
        goto label_173a2c;
    }
    ctx->pc = 0x173A24u;
    SET_GPR_U32(ctx, 31, 0x173A2Cu);
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173A24u, 0x173A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173A2Cu;
label_173a2c:
    // 0x173a2c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_173a30:
    if (ctx->pc == 0x173A30u) {
        ctx->pc = 0x173A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A2Cu;
        // 0x173a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A34u;
        goto label_173a34;
    }
    ctx->pc = 0x173A2Cu;
    {
        const bool branch_taken_0x173a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A2Cu;
        // 0x173a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a2c) {
            ctx->pc = 0x173AA4u;
            goto label_173aa4;
        }
    }
    ctx->pc = 0x173A34u;
label_173a34:
    // 0x173a34: 0x0  nop
    ctx->pc = 0x173a34u;
    // NOP
label_173a38:
    // 0x173a38: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_173a3c:
    if (ctx->pc == 0x173A3Cu) {
        ctx->pc = 0x173A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A38u;
        // 0x173a3c: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A40u;
        goto label_173a40;
    }
    ctx->pc = 0x173A38u;
    {
        const bool branch_taken_0x173a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A38u;
        // 0x173a3c: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a38) {
            ctx->pc = 0x173A60u;
            goto label_173a60;
        }
    }
    ctx->pc = 0x173A40u;
label_173a40:
    // 0x173a40: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x173a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_173a44:
    // 0x173a44: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_173a48:
    if (ctx->pc == 0x173A48u) {
        ctx->pc = 0x173A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A44u;
        // 0x173a48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A4Cu;
        goto label_173a4c;
    }
    ctx->pc = 0x173A44u;
    {
        const bool branch_taken_0x173a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173a44) {
            ctx->pc = 0x173A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173A44u;
            // 0x173a48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173AA4u;
            goto label_173aa4;
        }
    }
    ctx->pc = 0x173A4Cu;
label_173a4c:
    // 0x173a4c: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x173a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_173a50:
    // 0x173a50: 0x40f809  jalr        $v0
label_173a54:
    if (ctx->pc == 0x173A54u) {
        ctx->pc = 0x173A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A50u;
        // 0x173a54: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A58u;
        goto label_173a58;
    }
    ctx->pc = 0x173A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x173A58u);
        ctx->pc = 0x173A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A50u;
        // 0x173a54: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173A50u, 0x173A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x173A58u;
label_173a58:
    // 0x173a58: 0x10000012  b           . + 4 + (0x12 << 2)
label_173a5c:
    if (ctx->pc == 0x173A5Cu) {
        ctx->pc = 0x173A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A58u;
        // 0x173a5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A60u;
        goto label_173a60;
    }
    ctx->pc = 0x173A58u;
    {
        const bool branch_taken_0x173a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A58u;
        // 0x173a5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a58) {
            ctx->pc = 0x173AA4u;
            goto label_173aa4;
        }
    }
    ctx->pc = 0x173A60u;
label_173a60:
    // 0x173a60: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x173a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_173a64:
    // 0x173a64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_173a68:
    // 0x173a68: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x173a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_173a6c:
    // 0x173a6c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_173a70:
    if (ctx->pc == 0x173A70u) {
        ctx->pc = 0x173A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A6Cu;
        // 0x173a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A74u;
        goto label_173a74;
    }
    ctx->pc = 0x173A6Cu;
    {
        const bool branch_taken_0x173a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x173A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A6Cu;
        // 0x173a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173a6c) {
            ctx->pc = 0x173AA4u;
            goto label_173aa4;
        }
    }
    ctx->pc = 0x173A74u;
label_173a74:
    // 0x173a74: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x173a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_173a78:
    // 0x173a78: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x173a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_173a7c:
    // 0x173a7c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x173a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_173a80:
    // 0x173a80: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x173a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_173a84:
    // 0x173a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x173a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173a88:
    // 0x173a88: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x173a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_173a8c:
    // 0x173a8c: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x173a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_173a90:
    // 0x173a90: 0x80820005  lb          $v0, 0x5($a0)
    ctx->pc = 0x173a90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_173a94:
    // 0x173a94: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
label_173a98:
    if (ctx->pc == 0x173A98u) {
        ctx->pc = 0x173A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A94u;
        // 0x173a98: 0xa61026  xor         $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173A9Cu;
        goto label_173a9c;
    }
    ctx->pc = 0x173A94u;
    {
        const bool branch_taken_0x173a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x173a94) {
            ctx->pc = 0x173A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173A94u;
            // 0x173a98: 0xa61026  xor         $v0, $a1, $a2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173AA0u;
            goto label_173aa0;
        }
    }
    ctx->pc = 0x173A9Cu;
label_173a9c:
    // 0x173a9c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x173a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_173aa0:
    // 0x173aa0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x173aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_173aa4:
    // 0x173aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_173aa8:
    // 0x173aa8: 0x3e00008  jr          $ra
label_173aac:
    if (ctx->pc == 0x173AACu) {
        ctx->pc = 0x173AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AA8u;
        // 0x173aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173AB0u;
        goto label_173ab0;
    }
    ctx->pc = 0x173AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AA8u;
        // 0x173aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173AB0u;
label_173ab0:
    // 0x173ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_173ab4:
    // 0x173ab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_173ab8:
    // 0x173ab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_173abc:
    // 0x173abc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_173ac0:
    // 0x173ac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_173ac4:
    // 0x173ac4: 0xc05c5f6  jal         func_1717D8
label_173ac8:
    if (ctx->pc == 0x173AC8u) {
        ctx->pc = 0x173AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AC4u;
        // 0x173ac8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173ACCu;
        goto label_173acc;
    }
    ctx->pc = 0x173AC4u;
    SET_GPR_U32(ctx, 31, 0x173ACCu);
    ctx->pc = 0x173AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173AC4u;
    // 0x173ac8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x173AC4u, 0x173ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173ACCu;
label_173acc:
    // 0x173acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_173ad0:
    // 0x173ad0: 0xc05cebe  jal         func_173AF8
label_173ad4:
    if (ctx->pc == 0x173AD4u) {
        ctx->pc = 0x173AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AD0u;
        // 0x173ad4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173AD8u;
        goto label_173ad8;
    }
    ctx->pc = 0x173AD0u;
    SET_GPR_U32(ctx, 31, 0x173AD8u);
    ctx->pc = 0x173AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173AD0u;
    // 0x173ad4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173AF8u, 0x173AD0u, 0x173AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173AD8u;
label_173ad8:
    // 0x173ad8: 0xc05c5fc  jal         func_1717F0
label_173adc:
    if (ctx->pc == 0x173ADCu) {
        ctx->pc = 0x173ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AD8u;
        // 0x173adc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173AE0u;
        goto label_173ae0;
    }
    ctx->pc = 0x173AD8u;
    SET_GPR_U32(ctx, 31, 0x173AE0u);
    ctx->pc = 0x173ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173AD8u;
    // 0x173adc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x173AD8u, 0x173AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173AE0u;
label_173ae0:
    // 0x173ae0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173ae0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_173ae4:
    // 0x173ae4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x173ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_173ae8:
    // 0x173ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_173aec:
    // 0x173aec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173aecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173af0:
    // 0x173af0: 0x3e00008  jr          $ra
label_173af4:
    if (ctx->pc == 0x173AF4u) {
        ctx->pc = 0x173AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AF0u;
        // 0x173af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173AF8u;
        goto label_fallthrough_0x173af0;
    }
    ctx->pc = 0x173AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AF0u;
        // 0x173af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x173af0:
    ctx->pc = 0x173AF8u;
}
