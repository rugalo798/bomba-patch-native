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

// Function: sub_00109CB0
// Address: 0x109cb0 - 0x10a068
void sub_00109CB0_0x109cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109CB0_0x109cb0");
#endif

    switch (ctx->pc) {
        case 0x109d4cu: goto label_109d4c;
        case 0x109d78u: goto label_109d78;
        case 0x109da0u: goto label_109da0;
        case 0x109df0u: goto label_109df0;
        case 0x109e20u: goto label_109e20;
        case 0x109e58u: goto label_109e58;
        case 0x109eb4u: goto label_109eb4;
        case 0x109efcu: goto label_109efc;
        case 0x109f98u: goto label_109f98;
        case 0x109fe0u: goto label_109fe0;
        case 0x10a01cu: goto label_10a01c;
        case 0x10a04cu: goto label_10a04c;
        case 0x10a054u: goto label_10a054;
        default: break;
    }

    ctx->pc = 0x109cb0u;

    // 0x109cb0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x109cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x109cb4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x109cb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x109cb8: 0x8c433c10  lw          $v1, 0x3C10($v0)
    ctx->pc = 0x109cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C10u));
    // 0x109cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x109cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109cc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x109cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x109cc4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x109CC4u;
    {
        const bool branch_taken_0x109cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x109CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CC4u;
        // 0x109cc8: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109cc4) {
            ctx->pc = 0x109CD0u;
            goto label_109cd0;
        }
    }
    ctx->pc = 0x109CCCu;
    // 0x109ccc: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x109cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_109cd0:
    // 0x109cd0: 0x24030440  addiu       $v1, $zero, 0x440
    ctx->pc = 0x109cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x109cd4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x109cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x109cd8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x109cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x109cdc: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x109cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x109ce0: 0xac453c08  sw          $a1, 0x3C08($v0)
    ctx->pc = 0x109ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15368), GPR_U32(ctx, 5));
    // 0x109ce4: 0x2484e480  addiu       $a0, $a0, -0x1B80
    ctx->pc = 0x109ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960256));
    // 0x109ce8: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x109ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x109cec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x109cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x109cf0: 0x658025  or          $s0, $v1, $a1
    ctx->pc = 0x109cf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x109cf4: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x109cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x109cf8: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x109cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x109cfc: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x109cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d00: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x109d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d04: 0x8a060007  lwl         $a2, 0x7($s0)
    ctx->pc = 0x109d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x109d08: 0x9a060004  lwr         $a2, 0x4($s0)
    ctx->pc = 0x109d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x109d0c: 0xaba60007  swl         $a2, 0x7($sp)
    ctx->pc = 0x109d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d10: 0xbba60004  swr         $a2, 0x4($sp)
    ctx->pc = 0x109d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d14: 0x8a03000b  lwl         $v1, 0xB($s0)
    ctx->pc = 0x109d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x109d18: 0x9a030008  lwr         $v1, 0x8($s0)
    ctx->pc = 0x109d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x109d1c: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x109d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d20: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x109d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d24: 0x8a07000f  lwl         $a3, 0xF($s0)
    ctx->pc = 0x109d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x109d28: 0x9a07000c  lwr         $a3, 0xC($s0)
    ctx->pc = 0x109d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x109d2c: 0xaba7000f  swl         $a3, 0xF($sp)
    ctx->pc = 0x109d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d30: 0xbba7000c  swr         $a3, 0xC($sp)
    ctx->pc = 0x109d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109d34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x109d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109d38: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x109D38u;
    {
        const bool branch_taken_0x109d38 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x109D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D38u;
        // 0x109d3c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d38) {
            ctx->pc = 0x109D4Cu;
            goto label_109d4c;
        }
    }
    ctx->pc = 0x109D40u;
    // 0x109d40: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x109d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x109d44: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x109D44u;
    SET_GPR_U32(ctx, 31, 0x109D4Cu);
    ctx->pc = 0x109D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109D44u;
    // 0x109d48: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x109D44u, 0x109D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109D4Cu;
label_109d4c:
    // 0x109d4c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x109d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x109d50: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x109d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x109d54: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x109d54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x109d58: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x109D58u;
    {
        const bool branch_taken_0x109d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x109D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D58u;
        // 0x109d5c: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d58) {
            ctx->pc = 0x109FE0u;
            goto label_109fe0;
        }
    }
    ctx->pc = 0x109D60u;
    // 0x109d60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x109d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x109d64: 0x24426a00  addiu       $v0, $v0, 0x6A00
    ctx->pc = 0x109d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27136));
    // 0x109d68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x109d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x109d6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x109d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x109d70: 0x800008  jr          $a0
    ctx->pc = 0x109D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x109D78u: goto label_109d78;
            case 0x109E20u: goto label_109e20;
            case 0x109EFCu: goto label_109efc;
            case 0x109F98u: goto label_109f98;
            case 0x109FE0u: goto label_109fe0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x109D78u;
label_109d78:
    // 0x109d78: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x109d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x109d7c: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x109D7Cu;
    {
        const bool branch_taken_0x109d7c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x109D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D7Cu;
        // 0x109d80: 0x26070014  addiu       $a3, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d7c) {
            ctx->pc = 0x109DC8u;
            goto label_109dc8;
        }
    }
    ctx->pc = 0x109D84u;
    // 0x109d84: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x109d84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x109d88: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x109d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x109d8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x109d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109d90: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x109D90u;
    {
        const bool branch_taken_0x109d90 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x109D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D90u;
        // 0x109d94: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d90) {
            ctx->pc = 0x109DC8u;
            goto label_109dc8;
        }
    }
    ctx->pc = 0x109D98u;
    // 0x109d98: 0x26090024  addiu       $t1, $s0, 0x24
    ctx->pc = 0x109d98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x109d9c: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x109d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_109da0:
    // 0x109da0: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x109da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x109da4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x109da4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x109da8: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x109da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x109dac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x109dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x109db0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x109db0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x109db4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x109db4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x109db8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x109db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x109dbc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x109dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x109dc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x109DC0u;
    {
        const bool branch_taken_0x109dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x109DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DC0u;
        // 0x109dc4: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109dc0) {
            ctx->pc = 0x109DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109da0;
        }
    }
    ctx->pc = 0x109DC8u;
label_109dc8:
    // 0x109dc8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x109dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x109dcc: 0x18600084  blez        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x109DCCu;
    {
        const bool branch_taken_0x109dcc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x109DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DCCu;
        // 0x109dd0: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109dcc) {
            ctx->pc = 0x109FE0u;
            goto label_109fe0;
        }
    }
    ctx->pc = 0x109DD4u;
    // 0x109dd4: 0x8ce8000c  lw          $t0, 0xC($a3)
    ctx->pc = 0x109dd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x109dd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x109dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109ddc: 0x18600080  blez        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x109DDCu;
    {
        const bool branch_taken_0x109ddc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x109DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DDCu;
        // 0x109de0: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ddc) {
            ctx->pc = 0x109FE0u;
            goto label_109fe0;
        }
    }
    ctx->pc = 0x109DE4u;
    // 0x109de4: 0x24e90050  addiu       $t1, $a3, 0x50
    ctx->pc = 0x109de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x109de8: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x109de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x109dec: 0x0  nop
    ctx->pc = 0x109decu;
    // NOP
label_109df0:
    // 0x109df0: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x109df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x109df4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x109df4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x109df8: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x109df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x109dfc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x109dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x109e00: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x109e00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x109e04: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x109e04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x109e08: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x109e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x109e0c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x109e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x109e10: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x109E10u;
    {
        const bool branch_taken_0x109e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x109E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109E10u;
        // 0x109e14: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109e10) {
            ctx->pc = 0x109DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109df0;
        }
    }
    ctx->pc = 0x109E18u;
    // 0x109e18: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x109E18u;
    {
        const bool branch_taken_0x109e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109E18u;
        // 0x109e1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109e18) {
            ctx->pc = 0x109FE4u;
            goto label_109fe4;
        }
    }
    ctx->pc = 0x109E20u;
label_109e20:
    // 0x109e20: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x109e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x109e24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x109e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x109e28: 0x1860006e  blez        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x109E28u;
    {
        const bool branch_taken_0x109e28 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x109E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109E28u;
        // 0x109e2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109e28) {
            ctx->pc = 0x109FE4u;
            goto label_109fe4;
        }
    }
    ctx->pc = 0x109E30u;
    // 0x109e30: 0x8a040017  lwl         $a0, 0x17($s0)
    ctx->pc = 0x109e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x109e34: 0x9a040014  lwr         $a0, 0x14($s0)
    ctx->pc = 0x109e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x109e38: 0xaba40013  swl         $a0, 0x13($sp)
    ctx->pc = 0x109e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109e3c: 0xbba40010  swr         $a0, 0x10($sp)
    ctx->pc = 0x109e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109e40: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x109e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x109e44: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x109e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109e48: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x109e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x109e4c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x109e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x109e50: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x109E50u;
    {
        const bool branch_taken_0x109e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109E50u;
        // 0x109e54: 0x26020158  addiu       $v0, $s0, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109e50) {
            ctx->pc = 0x109EB4u;
            goto label_109eb4;
        }
    }
    ctx->pc = 0x109E58u;
label_109e58:
    // 0x109e58: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x109e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x109e5c: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x109e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x109e60: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x109e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x109e64: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x109e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x109e68: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x109e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x109e6c: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x109e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x109e70: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x109e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x109e74: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x109e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x109e78: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x109e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e7c: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x109e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e80: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x109e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e84: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x109e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e88: 0xb0c50017  sdl         $a1, 0x17($a2)
    ctx->pc = 0x109e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e8c: 0xb4c50010  sdr         $a1, 0x10($a2)
    ctx->pc = 0x109e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e90: 0xb0c7001f  sdl         $a3, 0x1F($a2)
    ctx->pc = 0x109e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e94: 0xb4c70018  sdr         $a3, 0x18($a2)
    ctx->pc = 0x109e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109e98: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x109e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x109e9c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x109e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x109ea0: 0x0  nop
    ctx->pc = 0x109ea0u;
    // NOP
    // 0x109ea4: 0x1482ffec  bne         $a0, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x109EA4u;
    {
        const bool branch_taken_0x109ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x109ea4) {
            ctx->pc = 0x109E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109e58;
        }
    }
    ctx->pc = 0x109EACu;
    // 0x109eac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x109EACu;
    {
        const bool branch_taken_0x109eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x109eac) {
            ctx->pc = 0x109EE8u;
            goto label_109ee8;
        }
    }
    ctx->pc = 0x109EB4u;
label_109eb4:
    // 0x109eb4: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x109eb4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x109eb8: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x109eb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x109ebc: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x109ebcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x109ec0: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x109ec0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x109ec4: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x109ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
    // 0x109ec8: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x109ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x109ecc: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x109eccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x109ed0: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x109ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x109ed4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x109ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x109ed8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x109ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x109edc: 0x0  nop
    ctx->pc = 0x109edcu;
    // NOP
    // 0x109ee0: 0x1482fff4  bne         $a0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x109EE0u;
    {
        const bool branch_taken_0x109ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x109ee0) {
            ctx->pc = 0x109EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109eb4;
        }
    }
    ctx->pc = 0x109EE8u;
label_109ee8:
    // 0x109ee8: 0x88880003  lwl         $t0, 0x3($a0)
    ctx->pc = 0x109ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x109eec: 0x98880000  lwr         $t0, 0x0($a0)
    ctx->pc = 0x109eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x109ef0: 0xa8c80003  swl         $t0, 0x3($a2)
    ctx->pc = 0x109ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109ef4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x109EF4u;
    {
        const bool branch_taken_0x109ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109EF4u;
        // 0x109ef8: 0xb8c80000  swr         $t0, 0x0($a2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ef4) {
            ctx->pc = 0x109FE0u;
            goto label_109fe0;
        }
    }
    ctx->pc = 0x109EFCu;
label_109efc:
    // 0x109efc: 0x8a060017  lwl         $a2, 0x17($s0)
    ctx->pc = 0x109efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x109f00: 0x9a060014  lwr         $a2, 0x14($s0)
    ctx->pc = 0x109f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x109f04: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x109f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109f08: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x109f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109f0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x109f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109f10: 0x6a03001f  ldl         $v1, 0x1F($s0)
    ctx->pc = 0x109f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x109f14: 0x6e030018  ldr         $v1, 0x18($s0)
    ctx->pc = 0x109f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x109f18: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x109f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x109f1c: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x109f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x109f20: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x109f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x109f24: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x109f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x109f28: 0x6a060037  ldl         $a2, 0x37($s0)
    ctx->pc = 0x109f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x109f2c: 0x6e060030  ldr         $a2, 0x30($s0)
    ctx->pc = 0x109f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x109f30: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x109f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f34: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x109f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f38: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x109f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f3c: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x109f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f40: 0xb0450017  sdl         $a1, 0x17($v0)
    ctx->pc = 0x109f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f44: 0xb4450010  sdr         $a1, 0x10($v0)
    ctx->pc = 0x109f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f48: 0xb046001f  sdl         $a2, 0x1F($v0)
    ctx->pc = 0x109f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f4c: 0xb4460018  sdr         $a2, 0x18($v0)
    ctx->pc = 0x109f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f50: 0x6a03003f  ldl         $v1, 0x3F($s0)
    ctx->pc = 0x109f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x109f54: 0x6e030038  ldr         $v1, 0x38($s0)
    ctx->pc = 0x109f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x109f58: 0x6a040047  ldl         $a0, 0x47($s0)
    ctx->pc = 0x109f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x109f5c: 0x6e040040  ldr         $a0, 0x40($s0)
    ctx->pc = 0x109f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x109f60: 0x6a05004f  ldl         $a1, 0x4F($s0)
    ctx->pc = 0x109f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x109f64: 0x6e050048  ldr         $a1, 0x48($s0)
    ctx->pc = 0x109f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x109f68: 0x6a060057  ldl         $a2, 0x57($s0)
    ctx->pc = 0x109f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x109f6c: 0x6e060050  ldr         $a2, 0x50($s0)
    ctx->pc = 0x109f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x109f70: 0xb0430027  sdl         $v1, 0x27($v0)
    ctx->pc = 0x109f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f74: 0xb4430020  sdr         $v1, 0x20($v0)
    ctx->pc = 0x109f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f78: 0xb044002f  sdl         $a0, 0x2F($v0)
    ctx->pc = 0x109f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f7c: 0xb4440028  sdr         $a0, 0x28($v0)
    ctx->pc = 0x109f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f80: 0xb0450037  sdl         $a1, 0x37($v0)
    ctx->pc = 0x109f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f84: 0xb4450030  sdr         $a1, 0x30($v0)
    ctx->pc = 0x109f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f88: 0xb046003f  sdl         $a2, 0x3F($v0)
    ctx->pc = 0x109f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f8c: 0xb4460038  sdr         $a2, 0x38($v0)
    ctx->pc = 0x109f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109f90: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x109F90u;
    {
        const bool branch_taken_0x109f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109F90u;
        // 0x109f94: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109f90) {
            ctx->pc = 0x109FE4u;
            goto label_109fe4;
        }
    }
    ctx->pc = 0x109F98u;
label_109f98:
    // 0x109f98: 0x8a070017  lwl         $a3, 0x17($s0)
    ctx->pc = 0x109f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x109f9c: 0x9a070014  lwr         $a3, 0x14($s0)
    ctx->pc = 0x109f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x109fa0: 0xaba70013  swl         $a3, 0x13($sp)
    ctx->pc = 0x109fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109fa4: 0xbba70010  swr         $a3, 0x10($sp)
    ctx->pc = 0x109fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109fa8: 0x8a04001b  lwl         $a0, 0x1B($s0)
    ctx->pc = 0x109fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x109fac: 0x9a040018  lwr         $a0, 0x18($s0)
    ctx->pc = 0x109facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x109fb0: 0xaba40017  swl         $a0, 0x17($sp)
    ctx->pc = 0x109fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109fb4: 0xbba40014  swr         $a0, 0x14($sp)
    ctx->pc = 0x109fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109fb8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x109fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x109fbc: 0x2cc20401  sltiu       $v0, $a2, 0x401
    ctx->pc = 0x109fbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x109fc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x109FC0u;
    {
        const bool branch_taken_0x109fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x109FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FC0u;
        // 0x109fc4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fc0) {
            ctx->pc = 0x109FD8u;
            goto label_109fd8;
        }
    }
    ctx->pc = 0x109FC8u;
    // 0x109fc8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x109fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x109fcc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x109fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x109fd0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x109fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x109fd4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x109fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_109fd8:
    // 0x109fd8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x109FD8u;
    SET_GPR_U32(ctx, 31, 0x109FE0u);
    ctx->pc = 0x109FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109FD8u;
    // 0x109fdc: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x109FD8u, 0x109FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109FE0u;
label_109fe0:
    // 0x109fe0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x109fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_109fe4:
    // 0x109fe4: 0x4810019  bgez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x109FE4u;
    {
        const bool branch_taken_0x109fe4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x109FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FE4u;
        // 0x109fe8: 0x3c070035  lui         $a3, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fe4) {
            ctx->pc = 0x10A04Cu;
            goto label_10a04c;
        }
    }
    ctx->pc = 0x109FECu;
    // 0x109fec: 0x41023  negu        $v0, $a0
    ctx->pc = 0x109fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x109ff0: 0x8ce33b88  lw          $v1, 0x3B88($a3)
    ctx->pc = 0x109ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 15240)));
    // 0x109ff4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x109ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109ff8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x109ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x109ffc: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x109FFCu;
    {
        const bool branch_taken_0x109ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x10A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FFCu;
        // 0x10a000: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ffc) {
            ctx->pc = 0x10A018u;
            goto label_10a018;
        }
    }
    ctx->pc = 0x10A004u;
    // 0x10a004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10a004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10a008: 0xace23b88  sw          $v0, 0x3B88($a3)
    ctx->pc = 0x10a008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 15240), GPR_U32(ctx, 2));
    // 0x10a00c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x10A00Cu;
    {
        const bool branch_taken_0x10a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A00Cu;
        // 0x10a010: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a00c) {
            ctx->pc = 0x10A058u;
            goto label_10a058;
        }
    }
    ctx->pc = 0x10A014u;
    // 0x10a014: 0x0  nop
    ctx->pc = 0x10a014u;
    // NOP
label_10a018:
    // 0x10a018: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10a018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_10a01c:
    // 0x10a01c: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x10a01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x10a020: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10A020u;
    {
        const bool branch_taken_0x10a020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A020u;
        // 0x10a024: 0x24e23b88  addiu       $v0, $a3, 0x3B88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 15240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a020) {
            ctx->pc = 0x10A054u;
            goto label_10a054;
        }
    }
    ctx->pc = 0x10A028u;
    // 0x10a028: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x10a028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x10a02c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10a030: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x10a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10a034: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10A034u;
    {
        const bool branch_taken_0x10a034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x10A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A034u;
        // 0x10a038: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a034) {
            ctx->pc = 0x10A01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a01c;
        }
    }
    ctx->pc = 0x10A03Cu;
    // 0x10a03c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10a040: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x10a040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x10a044: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10A044u;
    {
        const bool branch_taken_0x10a044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A044u;
        // 0x10a048: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a044) {
            ctx->pc = 0x10A058u;
            goto label_10a058;
        }
    }
    ctx->pc = 0x10A04Cu;
label_10a04c:
    // 0x10a04c: 0xc0414e4  jal         func_105390
    ctx->pc = 0x10A04Cu;
    SET_GPR_U32(ctx, 31, 0x10A054u);
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x10A04Cu, 0x10A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A054u;
label_10a054:
    // 0x10a054: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10a054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_10a058:
    // 0x10a058: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x10a058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a05c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A05Cu;
        // 0x10a060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A064u;
    // 0x10a064: 0x0  nop
    ctx->pc = 0x10a064u;
    // NOP
    ctx->pc = 0x10a068u;
}
