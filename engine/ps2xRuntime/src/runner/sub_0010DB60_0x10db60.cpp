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

// Function: sub_0010DB60
// Address: 0x10db60 - 0x10dc60
void sub_0010DB60_0x10db60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010DB60_0x10db60");
#endif

    switch (ctx->pc) {
        case 0x10db88u: goto label_10db88;
        case 0x10db9cu: goto label_10db9c;
        case 0x10dbacu: goto label_10dbac;
        case 0x10dbe0u: goto label_10dbe0;
        case 0x10dbf4u: goto label_10dbf4;
        case 0x10dc14u: goto label_10dc14;
        case 0x10dc20u: goto label_10dc20;
        case 0x10dc44u: goto label_10dc44;
        default: break;
    }

    ctx->pc = 0x10db60u;

    // 0x10db60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10db60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10db64: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10db64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10db68: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x10db68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x10db6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10db6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10db70: 0x8e423c30  lw          $v0, 0x3C30($s2)
    ctx->pc = 0x10db70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C30u));
    // 0x10db74: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10db74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10db78: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x10DB78u;
    {
        const bool branch_taken_0x10db78 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB78u;
        // 0x10db7c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10db78) {
            ctx->pc = 0x10DC44u;
            goto label_10dc44;
        }
    }
    ctx->pc = 0x10DB80u;
    // 0x10db80: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x10db80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
    // 0x10db84: 0x2630f3c0  addiu       $s0, $s1, -0xC40
    ctx->pc = 0x10db84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964160));
label_10db88:
    // 0x10db88: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10db88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10db8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10db8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db90: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x10db90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x10db94: 0xc042432  jal         func_1090C8
    ctx->pc = 0x10DB94u;
    SET_GPR_U32(ctx, 31, 0x10DB9Cu);
    ctx->pc = 0x10DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB94u;
    // 0x10db98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x10DB94u, 0x10DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB9Cu;
label_10db9c:
    // 0x10db9c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DB9Cu;
    {
        const bool branch_taken_0x10db9c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10db9c) {
            ctx->pc = 0x10DBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DB9Cu;
            // 0x10dba0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DBACu;
            goto label_10dbac;
        }
    }
    ctx->pc = 0x10DBA4u;
    // 0x10dba4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x10DBA4u;
    {
        const bool branch_taken_0x10dba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBA4u;
        // 0x10dba8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dba4) {
            ctx->pc = 0x10DC48u;
            goto label_10dc48;
        }
    }
    ctx->pc = 0x10DBACu;
label_10dbac:
    // 0x10dbac: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10DBACu;
    {
        const bool branch_taken_0x10dbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBACu;
        // 0x10dbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbac) {
            ctx->pc = 0x10DC14u;
            goto label_10dc14;
        }
    }
    ctx->pc = 0x10DBB4u;
    // 0x10dbb4: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x10dbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
    // 0x10dbb8: 0xae403c30  sw          $zero, 0x3C30($s2)
    ctx->pc = 0x10dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 15408), GPR_U32(ctx, 0));
    // 0x10dbbc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10dbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10dbc0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x10dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10dbc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10dbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10dbc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10dbccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbd0: 0x2629f1c0  addiu       $t1, $s1, -0xE40
    ctx->pc = 0x10dbd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963648));
    // 0x10dbd4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10dbd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10dbd8: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10DBD8u;
    SET_GPR_U32(ctx, 31, 0x10DBE0u);
    ctx->pc = 0x10DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DBD8u;
    // 0x10dbdc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10DBD8u, 0x10DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DBE0u;
label_10dbe0:
    // 0x10dbe0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DBE0u;
    {
        const bool branch_taken_0x10dbe0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBE0u;
        // 0x10dbe4: 0x3c03003d  lui         $v1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbe0) {
            ctx->pc = 0x10DBF4u;
            goto label_10dbf4;
        }
    }
    ctx->pc = 0x10DBE8u;
    // 0x10dbe8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10dbec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x10DBECu;
    {
        const bool branch_taken_0x10dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBECu;
        // 0x10dbf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbec) {
            ctx->pc = 0x10DC48u;
            goto label_10dc48;
        }
    }
    ctx->pc = 0x10DBF4u;
label_10dbf4:
    // 0x10dbf4: 0x2627f1c0  addiu       $a3, $s1, -0xE40
    ctx->pc = 0x10dbf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963648));
    // 0x10dbf8: 0x2466f3e8  addiu       $a2, $v1, -0xC18
    ctx->pc = 0x10dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964200));
    // 0x10dbfc: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x10dbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x10dc00: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x10dc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x10dc04: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x10dc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x10dc08: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x10dc08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x10dc0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x10DC0Cu;
    {
        const bool branch_taken_0x10dc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC0Cu;
        // 0x10dc10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc0c) {
            ctx->pc = 0x10DC48u;
            goto label_10dc48;
        }
    }
    ctx->pc = 0x10DC14u;
label_10dc14:
    // 0x10dc14: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x10dc18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10dc1c: 0x0  nop
    ctx->pc = 0x10dc1cu;
    // NOP
label_10dc20:
    // 0x10dc20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10dc24: 0x0  nop
    ctx->pc = 0x10dc24u;
    // NOP
    // 0x10dc28: 0x0  nop
    ctx->pc = 0x10dc28u;
    // NOP
    // 0x10dc2c: 0x0  nop
    ctx->pc = 0x10dc2cu;
    // NOP
    // 0x10dc30: 0x0  nop
    ctx->pc = 0x10dc30u;
    // NOP
    // 0x10dc34: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10DC34u;
    {
        const bool branch_taken_0x10dc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10dc34) {
            ctx->pc = 0x10DC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dc20;
        }
    }
    ctx->pc = 0x10DC3Cu;
    // 0x10dc3c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x10DC3Cu;
    {
        const bool branch_taken_0x10dc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC3Cu;
        // 0x10dc40: 0x2630f3c0  addiu       $s0, $s1, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc3c) {
            ctx->pc = 0x10DB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db88;
        }
    }
    ctx->pc = 0x10DC44u;
label_10dc44:
    // 0x10dc44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10dc44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10dc48:
    // 0x10dc48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10dc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10dc4c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10dc4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10dc50: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10dc50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10dc54: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10dc54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dc58: 0x3e00008  jr          $ra
    ctx->pc = 0x10DC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC58u;
        // 0x10dc5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DC60u;
}
