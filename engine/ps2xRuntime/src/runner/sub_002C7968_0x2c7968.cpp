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

// Function: sub_002C7968
// Address: 0x2c7968 - 0x2c7aa8
void sub_002C7968_0x2c7968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7968_0x2c7968");
#endif

    switch (ctx->pc) {
        case 0x2c798cu: goto label_2c798c;
        case 0x2c79a8u: goto label_2c79a8;
        case 0x2c79b8u: goto label_2c79b8;
        case 0x2c79c0u: goto label_2c79c0;
        case 0x2c79d0u: goto label_2c79d0;
        case 0x2c79d8u: goto label_2c79d8;
        case 0x2c79f8u: goto label_2c79f8;
        case 0x2c7a08u: goto label_2c7a08;
        case 0x2c7a28u: goto label_2c7a28;
        case 0x2c7a38u: goto label_2c7a38;
        case 0x2c7a48u: goto label_2c7a48;
        case 0x2c7a50u: goto label_2c7a50;
        case 0x2c7a68u: goto label_2c7a68;
        case 0x2c7a78u: goto label_2c7a78;
        case 0x2c7a88u: goto label_2c7a88;
        case 0x2c7a90u: goto label_2c7a90;
        default: break;
    }

    ctx->pc = 0x2c7968u;

label_2c7968:
    // 0x2c7968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c796c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c796cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c7970: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2c7970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2c7974: 0x80625208  lb          $v0, 0x5208($v1)
    ctx->pc = 0x2c7974u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x395208u));
    // 0x2c7978: 0x24705208  addiu       $s0, $v1, 0x5208
    ctx->pc = 0x2c7978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 21000));
    // 0x2c797c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C797Cu;
    {
        const bool branch_taken_0x2c797c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C797Cu;
        // 0x2c7980: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c797c) {
            ctx->pc = 0x2C798Cu;
            goto label_2c798c;
        }
    }
    ctx->pc = 0x2C7984u;
    // 0x2c7984: 0xc0b1e3e  jal         func_2C78F8
    ctx->pc = 0x2C7984u;
    SET_GPR_U32(ctx, 31, 0x2C798Cu);
    ctx->pc = 0x2C78F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C78F8u, 0x2C7984u, 0x2C798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C798Cu;
label_2c798c:
    // 0x2c798c: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x2c798cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c7990: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7994: 0x38420054  xori        $v0, $v0, 0x54
    ctx->pc = 0x2c7994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)84);
    // 0x2c7998: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c7998u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c799c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c799cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2c79a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C79A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79A0u;
        // 0x2c79a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C79A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C79A8u;
label_2c79a8:
    // 0x2c79a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c79a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c79ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c79acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c79b0: 0xc041504  jal         func_105410
    ctx->pc = 0x2C79B0u;
    SET_GPR_U32(ctx, 31, 0x2C79B8u);
    ctx->pc = 0x2C79B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C79B0u;
    // 0x2c79b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C79B0u, 0x2C79B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C79B8u;
label_2c79b8:
    // 0x2c79b8: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C79B8u;
    SET_GPR_U32(ctx, 31, 0x2C79C0u);
    ctx->pc = 0x2C7968u;
    goto label_2c7968;
    ctx->pc = 0x2C79C0u;
label_2c79c0:
    // 0x2c79c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C79C0u;
    {
        const bool branch_taken_0x2c79c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79C0u;
        // 0x2c79c4: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c79c0) {
            ctx->pc = 0x2C79D0u;
            goto label_2c79d0;
        }
    }
    ctx->pc = 0x2C79C8u;
    // 0x2c79c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C79C8u;
    {
        const bool branch_taken_0x2c79c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79C8u;
        // 0x2c79cc: 0x90425204  lbu         $v0, 0x5204($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c79c8) {
            ctx->pc = 0x2C79FCu;
            goto label_2c79fc;
        }
    }
    ctx->pc = 0x2C79D0u;
label_2c79d0:
    // 0x2c79d0: 0xc041504  jal         func_105410
    ctx->pc = 0x2C79D0u;
    SET_GPR_U32(ctx, 31, 0x2C79D8u);
    ctx->pc = 0x2C79D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C79D0u;
    // 0x2c79d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C79D0u, 0x2C79D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C79D8u;
label_2c79d8:
    // 0x2c79d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2c79d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c79dc: 0x31342  srl         $v0, $v1, 13
    ctx->pc = 0x2c79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 13));
    // 0x2c79e0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2c79e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2c79e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C79E4u;
    {
        const bool branch_taken_0x2c79e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c79e4) {
            ctx->pc = 0x2C79E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C79E4u;
            // 0x2c79e8: 0x31402  srl         $v0, $v1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C79F8u;
            goto label_2c79f8;
        }
    }
    ctx->pc = 0x2C79ECu;
    // 0x2c79ec: 0x31102  srl         $v0, $v1, 4
    ctx->pc = 0x2c79ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x2c79f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C79F0u;
    {
        const bool branch_taken_0x2c79f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C79F0u;
        // 0x2c79f4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c79f0) {
            ctx->pc = 0x2C79FCu;
            goto label_2c79fc;
        }
    }
    ctx->pc = 0x2C79F8u;
label_2c79f8:
    // 0x2c79f8: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2c79f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_2c79fc:
    // 0x2c79fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c79fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7a00: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A00u;
        // 0x2c7a04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7A08u;
label_2c7a08:
    // 0x2c7a08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c7a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c7a0c: 0x24475200  addiu       $a3, $v0, 0x5200
    ctx->pc = 0x2c7a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 20992));
    // 0x2c7a10: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x2c7a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2c7a14: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x2c7a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2c7a18: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x2c7a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c7a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A1Cu;
        // 0x2c7a20: 0xb4e30000  sdr         $v1, 0x0($a3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7A24u;
    // 0x2c7a24: 0x0  nop
    ctx->pc = 0x2c7a24u;
    // NOP
label_2c7a28:
    // 0x2c7a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7a2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7a30: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7A30u;
    SET_GPR_U32(ctx, 31, 0x2C7A38u);
    ctx->pc = 0x2C7968u;
    goto label_2c7968;
    ctx->pc = 0x2C7A38u;
label_2c7a38:
    // 0x2c7a38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7A38u;
    {
        const bool branch_taken_0x2c7a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A38u;
        // 0x2c7a3c: 0x3c030039  lui         $v1, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7a38) {
            ctx->pc = 0x2C7A48u;
            goto label_2c7a48;
        }
    }
    ctx->pc = 0x2C7A40u;
    // 0x2c7a40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C7A40u;
    {
        const bool branch_taken_0x2c7a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A40u;
        // 0x2c7a44: 0x90625202  lbu         $v0, 0x5202($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20994)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7a40) {
            ctx->pc = 0x2C7A5Cu;
            goto label_2c7a5c;
        }
    }
    ctx->pc = 0x2C7A48u;
label_2c7a48:
    // 0x2c7a48: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7A48u;
    SET_GPR_U32(ctx, 31, 0x2C7A50u);
    ctx->pc = 0x2C7A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7A48u;
    // 0x2c7a4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7A48u, 0x2C7A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7A50u;
label_2c7a50:
    // 0x2c7a50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7a54: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x2c7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2c7a58: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2c7a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2c7a5c:
    // 0x2c7a5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7a60: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A60u;
        // 0x2c7a64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7A68u;
label_2c7a68:
    // 0x2c7a68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7a6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7a70: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7A70u;
    SET_GPR_U32(ctx, 31, 0x2C7A78u);
    ctx->pc = 0x2C7968u;
    goto label_2c7968;
    ctx->pc = 0x2C7A78u;
label_2c7a78:
    // 0x2c7a78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7A78u;
    {
        const bool branch_taken_0x2c7a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A78u;
        // 0x2c7a7c: 0x3c030039  lui         $v1, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7a78) {
            ctx->pc = 0x2C7A88u;
            goto label_2c7a88;
        }
    }
    ctx->pc = 0x2C7A80u;
    // 0x2c7a80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7A80u;
    {
        const bool branch_taken_0x2c7a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A80u;
        // 0x2c7a84: 0x90625205  lbu         $v0, 0x5205($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20997)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7a80) {
            ctx->pc = 0x2C7A98u;
            goto label_2c7a98;
        }
    }
    ctx->pc = 0x2C7A88u;
label_2c7a88:
    // 0x2c7a88: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7A88u;
    SET_GPR_U32(ctx, 31, 0x2C7A90u);
    ctx->pc = 0x2C7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7A88u;
    // 0x2c7a8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7A88u, 0x2C7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7A90u;
label_2c7a90:
    // 0x2c7a90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7a94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c7a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c7a98:
    // 0x2c7a98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7A9Cu;
        // 0x2c7aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7AA4u;
    // 0x2c7aa4: 0x0  nop
    ctx->pc = 0x2c7aa4u;
    // NOP
    ctx->pc = 0x2c7aa8u;
}
