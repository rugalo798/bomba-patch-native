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

// Function: sub_001E63B0
// Address: 0x1e63b0 - 0x1e6480
void sub_001E63B0_0x1e63b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E63B0_0x1e63b0");
#endif

    switch (ctx->pc) {
        case 0x1e63c8u: goto label_1e63c8;
        case 0x1e6428u: goto label_1e6428;
        case 0x1e6444u: goto label_1e6444;
        case 0x1e6474u: goto label_1e6474;
        default: break;
    }

    ctx->pc = 0x1e63b0u;

    // 0x1e63b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e63b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e63b4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1e63b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e63b8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1e63b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e63bc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1e63bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e63c0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1e63c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e63c4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1e63c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1e63c8:
    // 0x1e63c8: 0x8c8300d0  lw          $v1, 0xD0($a0)
    ctx->pc = 0x1e63c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x1e63cc: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E63CCu;
    {
        const bool branch_taken_0x1e63cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e63cc) {
            ctx->pc = 0x1E63D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E63CCu;
            // 0x1e63d0: 0x912300a0  lbu         $v1, 0xA0($t1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6444u;
            goto label_1e6444;
        }
    }
    ctx->pc = 0x1E63D4u;
    // 0x1e63d4: 0x912300a0  lbu         $v1, 0xA0($t1)
    ctx->pc = 0x1e63d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 160)));
    // 0x1e63d8: 0x54670002  bnel        $v1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E63D8u;
    {
        const bool branch_taken_0x1e63d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1e63d8) {
            ctx->pc = 0x1E63DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E63D8u;
            // 0x1e63dc: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E63E4u;
            goto label_1e63e4;
        }
    }
    ctx->pc = 0x1E63E0u;
    // 0x1e63e0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1e63e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e63e4:
    // 0x1e63e4: 0xa10300b0  sb          $v1, 0xB0($t0)
    ctx->pc = 0x1e63e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 176), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e63e8: 0x912300a1  lbu         $v1, 0xA1($t1)
    ctx->pc = 0x1e63e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 161)));
    // 0x1e63ec: 0x54670002  bnel        $v1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E63ECu;
    {
        const bool branch_taken_0x1e63ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1e63ec) {
            ctx->pc = 0x1E63F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E63ECu;
            // 0x1e63f0: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E63F8u;
            goto label_1e63f8;
        }
    }
    ctx->pc = 0x1E63F4u;
    // 0x1e63f4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1e63f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e63f8:
    // 0x1e63f8: 0xa10300b1  sb          $v1, 0xB1($t0)
    ctx->pc = 0x1e63f8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 177), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e63fc: 0x912300a2  lbu         $v1, 0xA2($t1)
    ctx->pc = 0x1e63fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 162)));
    // 0x1e6400: 0x54670002  bnel        $v1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E6400u;
    {
        const bool branch_taken_0x1e6400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1e6400) {
            ctx->pc = 0x1E6404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6400u;
            // 0x1e6404: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E640Cu;
            goto label_1e640c;
        }
    }
    ctx->pc = 0x1E6408u;
    // 0x1e6408: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1e6408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e640c:
    // 0x1e640c: 0xa10300b2  sb          $v1, 0xB2($t0)
    ctx->pc = 0x1e640cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 178), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6410: 0x912300a3  lbu         $v1, 0xA3($t1)
    ctx->pc = 0x1e6410u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 163)));
    // 0x1e6414: 0x54670002  bnel        $v1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E6414u;
    {
        const bool branch_taken_0x1e6414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1e6414) {
            ctx->pc = 0x1E6418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6414u;
            // 0x1e6418: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6420u;
            goto label_1e6420;
        }
    }
    ctx->pc = 0x1E641Cu;
    // 0x1e641c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1e641cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e6420:
    // 0x1e6420: 0xa10300b3  sb          $v1, 0xB3($t0)
    ctx->pc = 0x1e6420u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 179), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6424: 0xad0500b4  sw          $a1, 0xB4($t0)
    ctx->pc = 0x1e6424u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 180), GPR_U32(ctx, 5));
label_1e6428:
    // 0x1e6428: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e6428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1e642c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1e642cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1e6430: 0x29430004  slti        $v1, $t2, 0x4
    ctx->pc = 0x1e6430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e6434: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E6434u;
    {
        const bool branch_taken_0x1e6434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6434u;
        // 0x1e6438: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6434) {
            ctx->pc = 0x1E63C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e63c8;
        }
    }
    ctx->pc = 0x1E643Cu;
    // 0x1e643c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E643Cu;
    {
        const bool branch_taken_0x1e643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e643c) {
            ctx->pc = 0x1E6474u;
            goto label_1e6474;
        }
    }
    ctx->pc = 0x1E6444u;
label_1e6444:
    // 0x1e6444: 0xa10300b0  sb          $v1, 0xB0($t0)
    ctx->pc = 0x1e6444u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 176), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6448: 0x912300a1  lbu         $v1, 0xA1($t1)
    ctx->pc = 0x1e6448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 161)));
    // 0x1e644c: 0xa10300b1  sb          $v1, 0xB1($t0)
    ctx->pc = 0x1e644cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 177), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6450: 0x912300a2  lbu         $v1, 0xA2($t1)
    ctx->pc = 0x1e6450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 162)));
    // 0x1e6454: 0xa10300b2  sb          $v1, 0xB2($t0)
    ctx->pc = 0x1e6454u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 178), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6458: 0x912300a3  lbu         $v1, 0xA3($t1)
    ctx->pc = 0x1e6458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 163)));
    // 0x1e645c: 0x54670002  bnel        $v1, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E645Cu;
    {
        const bool branch_taken_0x1e645c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1e645c) {
            ctx->pc = 0x1E6460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E645Cu;
            // 0x1e6460: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6468u;
            goto label_1e6468;
        }
    }
    ctx->pc = 0x1E6464u;
    // 0x1e6464: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1e6464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e6468:
    // 0x1e6468: 0xa10300b3  sb          $v1, 0xB3($t0)
    ctx->pc = 0x1e6468u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 179), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e646c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E646Cu;
    {
        const bool branch_taken_0x1e646c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E646Cu;
        // 0x1e6470: 0xad0500b4  sw          $a1, 0xB4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 180), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e646c) {
            ctx->pc = 0x1E6428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6428;
        }
    }
    ctx->pc = 0x1E6474u;
label_1e6474:
    // 0x1e6474: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E647Cu;
    // 0x1e647c: 0x0  nop
    ctx->pc = 0x1e647cu;
    // NOP
    ctx->pc = 0x1e6480u;
}
