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

// Function: entry_10df30
// Address: 0x10df30 - 0x10e138
void entry_10df30_0x10e138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10df30_0x10e138");
#endif

    switch (ctx->pc) {
        case 0x10df68u: goto label_10df68;
        case 0x10df78u: goto label_10df78;
        case 0x10df8cu: goto label_10df8c;
        case 0x10dfc4u: goto label_10dfc4;
        case 0x10e020u: goto label_10e020;
        case 0x10e028u: goto label_10e028;
        case 0x10e0acu: goto label_10e0ac;
        case 0x10e0b8u: goto label_10e0b8;
        case 0x10e0c0u: goto label_10e0c0;
        case 0x10e0f4u: goto label_10e0f4;
        case 0x10e108u: goto label_10e108;
        default: break;
    }

    ctx->pc = 0x10df30u;

    // 0x10df30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x10df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10df34: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x10df34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x10df38: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10df38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10df3c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x10df3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df40: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10df40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10df44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10df44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df48: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10df48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10df4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10df4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df50: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x10df50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x10df54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10df54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df58: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x10df58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x10df5c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x10df5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x10df60: 0xc0436d8  jal         func_10DB60
    ctx->pc = 0x10DF60u;
    SET_GPR_U32(ctx, 31, 0x10DF68u);
    ctx->pc = 0x10DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DF60u;
    // 0x10df64: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DB60u, 0x10DF60u, 0x10DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DF68u;
label_10df68:
    // 0x10df68: 0x4400069  bltz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x10DF68u;
    {
        const bool branch_taken_0x10df68 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF68u;
        // 0x10df6c: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df68) {
            ctx->pc = 0x10E110u;
            goto label_10e110;
        }
    }
    ctx->pc = 0x10DF70u;
    // 0x10df70: 0xc043718  jal         func_10DC60
    ctx->pc = 0x10DF70u;
    SET_GPR_U32(ctx, 31, 0x10DF78u);
    ctx->pc = 0x10DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DC60u, 0x10DF70u, 0x10DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DF78u;
label_10df78:
    // 0x10df78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DF78u;
    {
        const bool branch_taken_0x10df78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF78u;
        // 0x10df7c: 0x3c14003d  lui         $s4, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df78) {
            ctx->pc = 0x10DF8Cu;
            goto label_10df8c;
        }
    }
    ctx->pc = 0x10DF80u;
    // 0x10df80: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10df80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10df84: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x10DF84u;
    {
        const bool branch_taken_0x10df84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF84u;
        // 0x10df88: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df84) {
            ctx->pc = 0x10E110u;
            goto label_10e110;
        }
    }
    ctx->pc = 0x10DF8Cu;
label_10df8c:
    // 0x10df8c: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x10df8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df90: 0x2692f1c0  addiu       $s2, $s4, -0xE40
    ctx->pc = 0x10df90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963648));
    // 0x10df94: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x10DF94u;
    {
        const bool branch_taken_0x10df94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF94u;
        // 0x10df98: 0xae93f1c0  sw          $s3, -0xE40($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294963648), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df94) {
            ctx->pc = 0x10E0C0u;
            goto label_10e0c0;
        }
    }
    ctx->pc = 0x10DF9Cu;
    // 0x10df9c: 0x2a2200fd  slti        $v0, $s1, 0xFD
    ctx->pc = 0x10df9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x10dfa0: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x10DFA0u;
    {
        const bool branch_taken_0x10dfa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFA0u;
        // 0x10dfa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfa0) {
            ctx->pc = 0x10E0ACu;
            goto label_10e0ac;
        }
    }
    ctx->pc = 0x10DFA8u;
    // 0x10dfa8: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x10dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x10dfac: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x10dfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x10dfb0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x10dfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x10dfb4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x10DFB4u;
    {
        const bool branch_taken_0x10dfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFB4u;
        // 0x10dfb8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfb4) {
            ctx->pc = 0x10E020u;
            goto label_10e020;
        }
    }
    ctx->pc = 0x10DFBCu;
    // 0x10dfbc: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x10dfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x10dfc0: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x10dfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_10dfc4:
    // 0x10dfc4: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x10dfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x10dfc8: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x10dfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x10dfcc: 0x68e6000f  ldl         $a2, 0xF($a3)
    ctx->pc = 0x10dfccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x10dfd0: 0x6ce60008  ldr         $a2, 0x8($a3)
    ctx->pc = 0x10dfd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x10dfd4: 0x68e80017  ldl         $t0, 0x17($a3)
    ctx->pc = 0x10dfd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x10dfd8: 0x6ce80010  ldr         $t0, 0x10($a3)
    ctx->pc = 0x10dfd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x10dfdc: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x10dfdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x10dfe0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x10dfe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x10dfe4: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x10dfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dfe8: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x10dfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dfec: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x10dfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dff0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x10dff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dff4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x10dff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dff8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x10dff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10dffc: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x10dffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e000: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x10e000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e004: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x10e004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x10e008: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x10e008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x10e00c: 0x0  nop
    ctx->pc = 0x10e00cu;
    // NOP
    // 0x10e010: 0x14e2ffec  bne         $a3, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x10E010u;
    {
        const bool branch_taken_0x10e010 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x10e010) {
            ctx->pc = 0x10DFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dfc4;
        }
    }
    ctx->pc = 0x10E018u;
    // 0x10e018: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x10E018u;
    {
        const bool branch_taken_0x10e018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e018) {
            ctx->pc = 0x10E05Cu;
            goto label_10e05c;
        }
    }
    ctx->pc = 0x10E020u;
label_10e020:
    // 0x10e020: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x10e020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x10e024: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x10e024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_10e028:
    // 0x10e028: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x10e028u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10e02c: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x10e02cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x10e030: 0xdce60010  ld          $a2, 0x10($a3)
    ctx->pc = 0x10e030u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x10e034: 0xdce80018  ld          $t0, 0x18($a3)
    ctx->pc = 0x10e034u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x10e038: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x10e038u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x10e03c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x10e03cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x10e040: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x10e040u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x10e044: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x10e044u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x10e048: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x10e048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x10e04c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x10e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x10e050: 0x0  nop
    ctx->pc = 0x10e050u;
    // NOP
    // 0x10e054: 0x14e2fff4  bne         $a3, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x10E054u;
    {
        const bool branch_taken_0x10e054 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x10e054) {
            ctx->pc = 0x10E028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e028;
        }
    }
    ctx->pc = 0x10E05Cu;
label_10e05c:
    // 0x10e05c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x10e05cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x10e060: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x10e060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x10e064: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x10e064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x10e068: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x10e068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x10e06c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x10e06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x10e070: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x10e070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x10e074: 0x88e8001b  lwl         $t0, 0x1B($a3)
    ctx->pc = 0x10e074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x10e078: 0x98e80018  lwr         $t0, 0x18($a3)
    ctx->pc = 0x10e078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x10e07c: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x10e07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e080: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x10e080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e084: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x10e084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e088: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x10e088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e08c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x10e08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e090: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x10e090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10e094: 0xa888001b  swl         $t0, 0x1B($a0)
    ctx->pc = 0x10e094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x10e098: 0x26a3f1c0  addiu       $v1, $s5, -0xE40
    ctx->pc = 0x10e098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963648));
    // 0x10e09c: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x10e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x10e0a0: 0xb8880018  swr         $t0, 0x18($a0)
    ctx->pc = 0x10e0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x10e0a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10E0A4u;
    {
        const bool branch_taken_0x10e0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0A4u;
        // 0x10e0a8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0a4) {
            ctx->pc = 0x10E0C8u;
            goto label_10e0c8;
        }
    }
    ctx->pc = 0x10E0ACu;
label_10e0ac:
    // 0x10e0ac: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x10e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x10e0b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x10E0B0u;
    SET_GPR_U32(ctx, 31, 0x10E0B8u);
    ctx->pc = 0x10E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E0B0u;
    // 0x10e0b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x10E0B0u, 0x10E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E0B8u;
label_10e0b8:
    // 0x10e0b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E0B8u;
    {
        const bool branch_taken_0x10e0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0B8u;
        // 0x10e0bc: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0b8) {
            ctx->pc = 0x10E0C4u;
            goto label_10e0c4;
        }
    }
    ctx->pc = 0x10E0C0u;
label_10e0c0:
    // 0x10e0c0: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x10e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_10e0c4:
    // 0x10e0c4: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x10e0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_10e0c8:
    // 0x10e0c8: 0x26b0f1c0  addiu       $s0, $s5, -0xE40
    ctx->pc = 0x10e0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963648));
    // 0x10e0cc: 0x24a4f3c0  addiu       $a0, $a1, -0xC40
    ctx->pc = 0x10e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964160));
    // 0x10e0d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10e0d4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x10e0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10e0d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10e0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0e0: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x10e0e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x10e0e4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10e0e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0e8: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x10e0e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10e0ec: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10E0ECu;
    SET_GPR_U32(ctx, 31, 0x10E0F4u);
    ctx->pc = 0x10E0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E0ECu;
    // 0x10e0f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10E0ECu, 0x10E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E0F4u;
label_10e0f4:
    // 0x10e0f4: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E0F4u;
    {
        const bool branch_taken_0x10e0f4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10e0f4) {
            ctx->pc = 0x10E0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E0F4u;
            // 0x10e0f8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E108u;
            goto label_10e108;
        }
    }
    ctx->pc = 0x10E0FCu;
    // 0x10e0fc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e100: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10E100u;
    {
        const bool branch_taken_0x10e100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E100u;
        // 0x10e104: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e100) {
            ctx->pc = 0x10E110u;
            goto label_10e110;
        }
    }
    ctx->pc = 0x10E108u;
label_10e108:
    // 0x10e108: 0x8e82f1c0  lw          $v0, -0xE40($s4)
    ctx->pc = 0x10e108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294963648)));
    // 0x10e10c: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x10e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_10e110:
    // 0x10e110: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10e110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10e114: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x10e114u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10e118: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x10e118u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10e11c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x10e11cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10e120: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10e120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10e124: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10e124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e128: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10e128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e12c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10e12cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e130: 0x3e00008  jr          $ra
    ctx->pc = 0x10E130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E130u;
        // 0x10e134: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E138u;
}
