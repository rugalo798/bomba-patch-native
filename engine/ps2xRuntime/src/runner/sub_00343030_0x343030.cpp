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

// Function: sub_00343030
// Address: 0x343030 - 0x3431b0
void sub_00343030_0x343030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343030_0x343030");
#endif

    switch (ctx->pc) {
        case 0x343044u: goto label_343044;
        case 0x3430a0u: goto label_3430a0;
        case 0x3430b0u: goto label_3430b0;
        case 0x3430d8u: goto label_3430d8;
        case 0x34310cu: goto label_34310c;
        case 0x34311cu: goto label_34311c;
        case 0x343124u: goto label_343124;
        case 0x34314cu: goto label_34314c;
        case 0x343160u: goto label_343160;
        case 0x343170u: goto label_343170;
        case 0x34318cu: goto label_34318c;
        case 0x3431a0u: goto label_3431a0;
        default: break;
    }

    ctx->pc = 0x343030u;

    // 0x343030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x343030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x343034: 0x3c08003a  lui         $t0, 0x3A
    ctx->pc = 0x343034u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)58 << 16));
    // 0x343038: 0x2508ade0  addiu       $t0, $t0, -0x5220
    ctx->pc = 0x343038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946272));
    // 0x34303c: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x34303cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x343040: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x343040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_343044:
    // 0x343044: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x343044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x343048: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x343048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x34304c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x34304cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x343050: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x343050u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x343054: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x343054u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x343058: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x343058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x34305c: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x34305Cu;
    {
        const bool branch_taken_0x34305c = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x343060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34305Cu;
        // 0x343060: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34305c) {
            ctx->pc = 0x343044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343044;
        }
    }
    ctx->pc = 0x343064u;
    // 0x343064: 0x50800029  beql        $a0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x343064u;
    {
        const bool branch_taken_0x343064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343064) {
            ctx->pc = 0x343068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343064u;
            // 0x343068: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34310Cu;
            goto label_34310c;
        }
    }
    ctx->pc = 0x34306Cu;
    // 0x34306c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x34306cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x343070: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x343070u;
    {
        const bool branch_taken_0x343070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x343074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343070u;
        // 0x343074: 0x2487000f  addiu       $a3, $a0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343070) {
            ctx->pc = 0x34311Cu;
            goto label_34311c;
        }
    }
    ctx->pc = 0x343078u;
    // 0x343078: 0x28a10014  slti        $at, $a1, 0x14
    ctx->pc = 0x343078u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x34307c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x34307Cu;
    {
        const bool branch_taken_0x34307c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34307c) {
            ctx->pc = 0x34311Cu;
            goto label_34311c;
        }
    }
    ctx->pc = 0x343084u;
    // 0x343084: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x343084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343088: 0x29210002  slti        $at, $t1, 0x2
    ctx->pc = 0x343088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34308c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x34308Cu;
    {
        const bool branch_taken_0x34308c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x343090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34308Cu;
        // 0x343090: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34308c) {
            ctx->pc = 0x343100u;
            goto label_343100;
        }
    }
    ctx->pc = 0x343094u;
    // 0x343094: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x343094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x343098: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x343098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34309c: 0x24c6b050  addiu       $a2, $a2, -0x4FB0
    ctx->pc = 0x34309cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946896));
label_3430a0:
    // 0x3430a0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x3430a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x3430a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3430a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3430a8: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x3430a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x3430ac: 0x0  nop
    ctx->pc = 0x3430acu;
    // NOP
label_3430b0:
    // 0x3430b0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3430b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3430b4: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3430B4u;
    {
        const bool branch_taken_0x3430b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3430b4) {
            ctx->pc = 0x3430D8u;
            goto label_3430d8;
        }
    }
    ctx->pc = 0x3430BCu;
    // 0x3430bc: 0x92140  sll         $a0, $t1, 5
    ctx->pc = 0x3430bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
    // 0x3430c0: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x3430c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x3430c4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x3430c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x3430c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3430c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3430cc: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x3430ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3430d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3430D0u;
    {
        const bool branch_taken_0x3430d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3430D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430D0u;
        // 0x3430d4: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3430d0) {
            ctx->pc = 0x3430E8u;
            goto label_3430e8;
        }
    }
    ctx->pc = 0x3430D8u;
label_3430d8:
    // 0x3430d8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3430d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3430dc: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x3430dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3430e0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3430E0u;
    {
        const bool branch_taken_0x3430e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430E0u;
        // 0x3430e4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3430e0) {
            ctx->pc = 0x3430B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3430b0;
        }
    }
    ctx->pc = 0x3430E8u;
label_3430e8:
    // 0x3430e8: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3430E8u;
    {
        const bool branch_taken_0x3430e8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x3430e8) {
            ctx->pc = 0x343100u;
            goto label_343100;
        }
    }
    ctx->pc = 0x3430F0u;
    // 0x3430f0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3430f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3430f4: 0x29220002  slti        $v0, $t1, 0x2
    ctx->pc = 0x3430f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3430f8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x3430F8u;
    {
        const bool branch_taken_0x3430f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3430f8) {
            ctx->pc = 0x3430A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3430a0;
        }
    }
    ctx->pc = 0x343100u;
label_343100:
    // 0x343100: 0x15400002  bnez        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x343100u;
    {
        const bool branch_taken_0x343100 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x343100) {
            ctx->pc = 0x34310Cu;
            goto label_34310c;
        }
    }
    ctx->pc = 0x343108u;
    // 0x343108: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x343108u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34310c:
    // 0x34310c: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x34310cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x343110: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x343110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x343114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x343114u;
    {
        const bool branch_taken_0x343114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343114u;
        // 0x343118: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343114) {
            ctx->pc = 0x343124u;
            goto label_343124;
        }
    }
    ctx->pc = 0x34311Cu;
label_34311c:
    // 0x34311c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x34311Cu;
    {
        const bool branch_taken_0x34311c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34311Cu;
        // 0x343120: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34311c) {
            ctx->pc = 0x34310Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34310c;
        }
    }
    ctx->pc = 0x343124u;
label_343124:
    // 0x343124: 0x3e00008  jr          $ra
    ctx->pc = 0x343124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343124u;
        // 0x343128: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34312Cu;
    // 0x34312c: 0x0  nop
    ctx->pc = 0x34312cu;
    // NOP
    // 0x343130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x343130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x343134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343138: 0x8f83a1f0  lw          $v1, -0x5E10($gp)
    ctx->pc = 0x343138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943216)));
    // 0x34313c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x34313Cu;
    {
        const bool branch_taken_0x34313c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34313c) {
            ctx->pc = 0x343164u;
            goto label_343164;
        }
    }
    ctx->pc = 0x343144u;
    // 0x343144: 0xc072c98  jal         func_1CB260
    ctx->pc = 0x343144u;
    SET_GPR_U32(ctx, 31, 0x34314Cu);
    ctx->pc = 0x343148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343144u;
    // 0x343148: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB260u, 0x343144u, 0x34314Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34314Cu;
label_34314c:
    // 0x34314c: 0x8f84a1f0  lw          $a0, -0x5E10($gp)
    ctx->pc = 0x34314cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943216)));
    // 0x343150: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x343150u;
    {
        const bool branch_taken_0x343150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343150) {
            ctx->pc = 0x343164u;
            goto label_343164;
        }
    }
    ctx->pc = 0x343158u;
    // 0x343158: 0xc250bf4  jal         func_942FD0
    ctx->pc = 0x343158u;
    SET_GPR_U32(ctx, 31, 0x343160u);
    ctx->pc = 0x942FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x942FD0u, 0x343158u, 0x343160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343160u;
label_343160:
    // 0x343160: 0xaf80a1f0  sw          $zero, -0x5E10($gp)
    ctx->pc = 0x343160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943216), GPR_U32(ctx, 0));
label_343164:
    // 0x343164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343168: 0x3e00008  jr          $ra
    ctx->pc = 0x343168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343168u;
        // 0x34316c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343170u;
label_343170:
    // 0x343170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x343170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x343174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343178: 0x8f83a1f0  lw          $v1, -0x5E10($gp)
    ctx->pc = 0x343178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943216)));
    // 0x34317c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34317Cu;
    {
        const bool branch_taken_0x34317c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34317c) {
            ctx->pc = 0x3431A0u;
            goto label_3431a0;
        }
    }
    ctx->pc = 0x343184u;
    // 0x343184: 0xc250c5c  jal         func_943170
    ctx->pc = 0x343184u;
    SET_GPR_U32(ctx, 31, 0x34318Cu);
    ctx->pc = 0x343188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343184u;
    // 0x343188: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x943170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x943170u, 0x343184u, 0x34318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34318Cu;
label_34318c:
    // 0x34318c: 0xaf82a1f0  sw          $v0, -0x5E10($gp)
    ctx->pc = 0x34318cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943216), GPR_U32(ctx, 2));
    // 0x343190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x343190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x343194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343198: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x343198u;
    SET_GPR_U32(ctx, 31, 0x3431A0u);
    ctx->pc = 0x34319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343198u;
    // 0x34319c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x343198u, 0x3431A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3431A0u;
label_3431a0:
    // 0x3431a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3431a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3431a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3431A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3431A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431A4u;
        // 0x3431a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3431A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3431ACu;
    // 0x3431ac: 0x0  nop
    ctx->pc = 0x3431acu;
    // NOP
    ctx->pc = 0x3431b0u;
}
