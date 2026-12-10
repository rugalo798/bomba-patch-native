#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CEAC8
// Address: 0x8ceac8 - 0x8cec68
void title_sub_008CEAC8_0x8ceac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CEAC8_0x8ceac8");
#endif

    switch (ctx->pc) {
        case 0x8ceb00u: goto label_8ceb00;
        case 0x8ceb08u: goto label_8ceb08;
        case 0x8ceb10u: goto label_8ceb10;
        case 0x8ceb1cu: goto label_8ceb1c;
        case 0x8ceb38u: goto label_8ceb38;
        case 0x8ceb5cu: goto label_8ceb5c;
        case 0x8ceb64u: goto label_8ceb64;
        case 0x8ceb6cu: goto label_8ceb6c;
        case 0x8ceb78u: goto label_8ceb78;
        case 0x8ceb88u: goto label_8ceb88;
        case 0x8ceb98u: goto label_8ceb98;
        case 0x8ceba4u: goto label_8ceba4;
        case 0x8cebb0u: goto label_8cebb0;
        case 0x8cebb8u: goto label_8cebb8;
        case 0x8cebc4u: goto label_8cebc4;
        case 0x8cebd4u: goto label_8cebd4;
        case 0x8cebf4u: goto label_8cebf4;
        case 0x8cebfcu: goto label_8cebfc;
        default: break;
    }

    ctx->pc = 0x8ceac8u;

    // 0x8ceac8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8ceac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8ceacc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8ceaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cead0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cead4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cead4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cead8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8ceadc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x8ceadcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceae0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8ceae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8ceae4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x8ceae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceae8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8ceae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8ceaec: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8ceaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8ceaf0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x8ceaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceaf4: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x8ceaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x8ceaf8: 0xc233ef6  jal         func_8CFBD8
    ctx->pc = 0x8CEAF8u;
    SET_GPR_U32(ctx, 31, 0x8CEB00u);
    ctx->pc = 0x8CEAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEAF8u;
    // 0x8ceafc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD8u, 0x8CEAF8u, 0x8CEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB00u;
label_8ceb00:
    // 0x8ceb00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CEB00u;
    {
        const bool branch_taken_0x8ceb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB00u;
        // 0x8ceb04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceb00) {
            ctx->pc = 0x8CEB14u;
            goto label_8ceb14;
        }
    }
    ctx->pc = 0x8CEB08u;
label_8ceb08:
    // 0x8ceb08: 0xc233e9c  jal         func_8CFA70
    ctx->pc = 0x8CEB08u;
    SET_GPR_U32(ctx, 31, 0x8CEB10u);
    ctx->pc = 0x8CEB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB08u;
    // 0x8ceb0c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CEB08u, 0x8CEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB10u;
label_8ceb10:
    // 0x8ceb10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ceb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8ceb14:
    // 0x8ceb14: 0xc2335f8  jal         func_8CD7E0
    ctx->pc = 0x8CEB14u;
    SET_GPR_U32(ctx, 31, 0x8CEB1Cu);
    ctx->pc = 0x8CEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB14u;
    // 0x8ceb18: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CEB14u, 0x8CEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB1Cu;
label_8ceb1c:
    // 0x8ceb1c: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CEB1Cu;
    {
        const bool branch_taken_0x8ceb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x8CEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB1Cu;
        // 0x8ceb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceb1c) {
            ctx->pc = 0x8CEB30u;
            goto label_8ceb30;
        }
    }
    ctx->pc = 0x8CEB24u;
    // 0x8ceb24: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8ceb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8ceb28: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8CEB28u;
    {
        const bool branch_taken_0x8ceb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ceb28) {
            ctx->pc = 0x8CEB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ceb08;
        }
    }
    ctx->pc = 0x8CEB30u;
label_8ceb30:
    // 0x8ceb30: 0xc2335f8  jal         func_8CD7E0
    ctx->pc = 0x8CEB30u;
    SET_GPR_U32(ctx, 31, 0x8CEB38u);
    ctx->pc = 0x8CEB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB30u;
    // 0x8ceb34: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CEB30u, 0x8CEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB38u;
label_8ceb38:
    // 0x8ceb38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8ceb38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceb3c: 0x2642feff  addiu       $v0, $s2, -0x101
    ctx->pc = 0x8ceb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967039));
    // 0x8ceb40: 0x2c4200af  sltiu       $v0, $v0, 0xAF
    ctx->pc = 0x8ceb40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)175) ? 1 : 0);
    // 0x8ceb44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CEB44u;
    {
        const bool branch_taken_0x8ceb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB44u;
        // 0x8ceb48: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceb44) {
            ctx->pc = 0x8CEB64u;
            goto label_8ceb64;
        }
    }
    ctx->pc = 0x8CEB4Cu;
    // 0x8ceb4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ceb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceb50: 0x24a56368  addiu       $a1, $a1, 0x6368
    ctx->pc = 0x8ceb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25448));
    // 0x8ceb54: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CEB54u;
    SET_GPR_U32(ctx, 31, 0x8CEB5Cu);
    ctx->pc = 0x8CEB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB54u;
    // 0x8ceb58: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CEB54u, 0x8CEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB5Cu;
label_8ceb5c:
    // 0x8ceb5c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x8CEB5Cu;
    {
        const bool branch_taken_0x8ceb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB5Cu;
        // 0x8ceb60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceb5c) {
            ctx->pc = 0x8CEC48u;
            goto label_8cec48;
        }
    }
    ctx->pc = 0x8CEB64u;
label_8ceb64:
    // 0x8ceb64: 0xc233ef4  jal         func_8CFBD0
    ctx->pc = 0x8CEB64u;
    SET_GPR_U32(ctx, 31, 0x8CEB6Cu);
    ctx->pc = 0x8CEB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB64u;
    // 0x8ceb68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD0u, 0x8CEB64u, 0x8CEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB6Cu;
label_8ceb6c:
    // 0x8ceb6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ceb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceb70: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEB70u;
    SET_GPR_U32(ctx, 31, 0x8CEB78u);
    ctx->pc = 0x8CEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB70u;
    // 0x8ceb74: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEB70u, 0x8CEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB78u;
label_8ceb78:
    // 0x8ceb78: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x8ceb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x8ceb7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ceb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceb80: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEB80u;
    SET_GPR_U32(ctx, 31, 0x8CEB88u);
    ctx->pc = 0x8CEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB80u;
    // 0x8ceb84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEB80u, 0x8CEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB88u;
label_8ceb88:
    // 0x8ceb88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CEB88u;
    {
        const bool branch_taken_0x8ceb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEB88u;
        // 0x8ceb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceb88) {
            ctx->pc = 0x8CEBCCu;
            goto label_8cebcc;
        }
    }
    ctx->pc = 0x8CEB90u;
    // 0x8ceb90: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEB90u;
    SET_GPR_U32(ctx, 31, 0x8CEB98u);
    ctx->pc = 0x8CEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB90u;
    // 0x8ceb94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEB90u, 0x8CEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEB98u;
label_8ceb98:
    // 0x8ceb98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ceb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ceb9c: 0xc233e9c  jal         func_8CFA70
    ctx->pc = 0x8CEB9Cu;
    SET_GPR_U32(ctx, 31, 0x8CEBA4u);
    ctx->pc = 0x8CEBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEB9Cu;
    // 0x8ceba0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CEB9Cu, 0x8CEBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEBA4u;
label_8ceba4:
    // 0x8ceba4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8CEBA4u;
    {
        const bool branch_taken_0x8ceba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEBA4u;
        // 0x8ceba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceba4) {
            ctx->pc = 0x8CEBBCu;
            goto label_8cebbc;
        }
    }
    ctx->pc = 0x8CEBACu;
    // 0x8cebac: 0x0  nop
    ctx->pc = 0x8cebacu;
    // NOP
label_8cebb0:
    // 0x8cebb0: 0xc233e9c  jal         func_8CFA70
    ctx->pc = 0x8CEBB0u;
    SET_GPR_U32(ctx, 31, 0x8CEBB8u);
    ctx->pc = 0x8CEBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEBB0u;
    // 0x8cebb4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CEBB0u, 0x8CEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEBB8u;
label_8cebb8:
    // 0x8cebb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cebbc:
    // 0x8cebbc: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CEBBCu;
    SET_GPR_U32(ctx, 31, 0x8CEBC4u);
    ctx->pc = 0x8CEBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEBBCu;
    // 0x8cebc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CEBBCu, 0x8CEBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEBC4u;
label_8cebc4:
    // 0x8cebc4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CEBC4u;
    {
        const bool branch_taken_0x8cebc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEBC4u;
        // 0x8cebc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cebc4) {
            ctx->pc = 0x8CEBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cebb0;
        }
    }
    ctx->pc = 0x8CEBCCu;
label_8cebcc:
    // 0x8cebcc: 0xc2334a6  jal         func_8CD298
    ctx->pc = 0x8CEBCCu;
    SET_GPR_U32(ctx, 31, 0x8CEBD4u);
    ctx->pc = 0x8CEBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEBCCu;
    // 0x8cebd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD298u, 0x8CEBCCu, 0x8CEBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEBD4u;
label_8cebd4:
    // 0x8cebd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8cebd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cebd8: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x8cebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
    // 0x8cebdc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x8cebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x8cebe0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CEBE0u;
    {
        const bool branch_taken_0x8cebe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEBE0u;
        // 0x8cebe4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cebe0) {
            ctx->pc = 0x8CEBFCu;
            goto label_8cebfc;
        }
    }
    ctx->pc = 0x8CEBE8u;
    // 0x8cebe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cebe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cebec: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CEBECu;
    SET_GPR_U32(ctx, 31, 0x8CEBF4u);
    ctx->pc = 0x8CEBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEBECu;
    // 0x8cebf0: 0x24a56390  addiu       $a1, $a1, 0x6390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CEBECu, 0x8CEBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEBF4u;
label_8cebf4:
    // 0x8cebf4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x8CEBF4u;
    {
        const bool branch_taken_0x8cebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEBF4u;
        // 0x8cebf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cebf4) {
            ctx->pc = 0x8CEC48u;
            goto label_8cec48;
        }
    }
    ctx->pc = 0x8CEBFCu;
label_8cebfc:
    // 0x8cebfc: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x8cebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x8cec00: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x8cec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x8cec04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cec04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cec08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cec08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cec0c: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x8cec0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cec10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cec10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cec14: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x8cec14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x8cec18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cec18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cec1c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x8cec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x8cec20: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x8cec20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x8cec24: 0xae0401c0  sw          $a0, 0x1C0($s0)
    ctx->pc = 0x8cec24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 4));
    // 0x8cec28: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x8cec28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x8cec2c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x8cec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x8cec30: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x8cec30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x8cec34: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x8cec34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x8cec38: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8cec38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x8cec3c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x8cec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x8cec40: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x8cec40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x8cec44: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x8cec44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_8cec48:
    // 0x8cec48: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8cec48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cec4c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cec4cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cec50: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cec50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cec54: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cec54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cec58: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cec58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cec5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cec5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cec60: 0x3e00008  jr          $ra
    ctx->pc = 0x8CEC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEC60u;
        // 0x8cec64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CEC68u;
}
