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

// Function: sub_008CDA00
// Address: 0x8cda00 - 0x8cdbd0
void sub_008CDA00_0x8cda00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDA00_0x8cda00");
#endif

    switch (ctx->pc) {
        case 0x8cda1cu: goto label_8cda1c;
        case 0x8cda30u: goto label_8cda30;
        case 0x8cda58u: goto label_8cda58;
        case 0x8cda84u: goto label_8cda84;
        case 0x8cdab0u: goto label_8cdab0;
        case 0x8cdae0u: goto label_8cdae0;
        case 0x8cdb10u: goto label_8cdb10;
        case 0x8cdb40u: goto label_8cdb40;
        case 0x8cdb6cu: goto label_8cdb6c;
        case 0x8cdb98u: goto label_8cdb98;
        default: break;
    }

    ctx->pc = 0x8cda00u;

    // 0x8cda00: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x8cda00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x8cda04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cda04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cda08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cda08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cda0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cda0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cda10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cda10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cda14: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cda14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cda18: 0x2610fab0  addiu       $s0, $s0, -0x550
    ctx->pc = 0x8cda18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
label_8cda1c:
    // 0x8cda1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cda1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cda20: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CDA20u;
    {
        const bool branch_taken_0x8cda20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cda20) {
            ctx->pc = 0x8CDA38u;
            goto label_8cda38;
        }
    }
    ctx->pc = 0x8CDA28u;
    // 0x8cda28: 0xc0b7ce0  jal         func_2DF380
    ctx->pc = 0x8CDA28u;
    SET_GPR_U32(ctx, 31, 0x8CDA30u);
    ctx->pc = 0x2DF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF380u, 0x8CDA28u, 0x8CDA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDA30u;
label_8cda30:
    // 0x8cda30: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x8cda30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x8cda34: 0x0  nop
    ctx->pc = 0x8cda34u;
    // NOP
label_8cda38:
    // 0x8cda38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8cda38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8cda3c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x8cda3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x8cda40: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x8CDA40u;
    {
        const bool branch_taken_0x8cda40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDA40u;
        // 0x8cda44: 0x261000a8  addiu       $s0, $s0, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cda40) {
            ctx->pc = 0x8CDA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cda1c;
        }
    }
    ctx->pc = 0x8CDA48u;
    // 0x8cda48: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cda48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cda4c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x8cda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x8cda50: 0x24c6e860  addiu       $a2, $a2, -0x17A0
    ctx->pc = 0x8cda50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961248));
    // 0x8cda54: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x8cda54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cda58:
    // 0x8cda58: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x8cda58u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cda5c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cda5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cda60: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x8cda60u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x8cda64: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8cda64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8cda68: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cda68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cda6c: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDA6Cu;
    {
        const bool branch_taken_0x8cda6c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x8cda6c) {
            ctx->pc = 0x8CDA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cda58;
        }
    }
    ctx->pc = 0x8CDA74u;
    // 0x8cda74: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cda74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cda78: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x8cda78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x8cda7c: 0x24a5f510  addiu       $a1, $a1, -0xAF0
    ctx->pc = 0x8cda7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964496));
    // 0x8cda80: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x8cda80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cda84:
    // 0x8cda84: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x8cda84u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cda88: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cda88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cda8c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x8cda8cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x8cda90: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8cda90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8cda94: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cda94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cda98: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDA98u;
    {
        const bool branch_taken_0x8cda98 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x8cda98) {
            ctx->pc = 0x8CDA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cda84;
        }
    }
    ctx->pc = 0x8CDAA0u;
    // 0x8cdaa0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdaa4: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x8cdaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x8cdaa8: 0x24c6f600  addiu       $a2, $a2, -0xA00
    ctx->pc = 0x8cdaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964736));
    // 0x8cdaac: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x8cdaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_8cdab0:
    // 0x8cdab0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8cdab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cdab4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cdab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cdab8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8cdab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8cdabc: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8cdabcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x8cdac0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8cdac0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x8cdac4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x8cdac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8cdac8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDAC8u;
    {
        const bool branch_taken_0x8cdac8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDAC8u;
        // 0x8cdacc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdac8) {
            ctx->pc = 0x8CDAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdab0;
        }
    }
    ctx->pc = 0x8CDAD0u;
    // 0x8cdad0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdad0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdad4: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x8cdad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x8cdad8: 0x24c6f6f0  addiu       $a2, $a2, -0x910
    ctx->pc = 0x8cdad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964976));
    // 0x8cdadc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x8cdadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_8cdae0:
    // 0x8cdae0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8cdae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cdae4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cdae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cdae8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8cdae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8cdaec: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8cdaecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x8cdaf0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8cdaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x8cdaf4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x8cdaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8cdaf8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDAF8u;
    {
        const bool branch_taken_0x8cdaf8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDAF8u;
        // 0x8cdafc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdaf8) {
            ctx->pc = 0x8CDAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdae0;
        }
    }
    ctx->pc = 0x8CDB00u;
    // 0x8cdb00: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdb00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdb04: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x8cdb04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x8cdb08: 0x24c6f7e0  addiu       $a2, $a2, -0x820
    ctx->pc = 0x8cdb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965216));
    // 0x8cdb0c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x8cdb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_8cdb10:
    // 0x8cdb10: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8cdb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cdb14: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cdb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cdb18: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8cdb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8cdb1c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8cdb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x8cdb20: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8cdb20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x8cdb24: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x8cdb24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8cdb28: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDB28u;
    {
        const bool branch_taken_0x8cdb28 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CDB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDB28u;
        // 0x8cdb2c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdb28) {
            ctx->pc = 0x8CDB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdb10;
        }
    }
    ctx->pc = 0x8CDB30u;
    // 0x8cdb30: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdb30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdb34: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x8cdb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cdb38: 0x24c6e860  addiu       $a2, $a2, -0x17A0
    ctx->pc = 0x8cdb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961248));
    // 0x8cdb3c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x8cdb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cdb40:
    // 0x8cdb40: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x8cdb40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdb44: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cdb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cdb48: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x8cdb48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x8cdb4c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8cdb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8cdb50: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cdb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cdb54: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDB54u;
    {
        const bool branch_taken_0x8cdb54 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x8cdb54) {
            ctx->pc = 0x8CDB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdb40;
        }
    }
    ctx->pc = 0x8CDB5Cu;
    // 0x8cdb5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdb60: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x8cdb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cdb64: 0x24a5f8d0  addiu       $a1, $a1, -0x730
    ctx->pc = 0x8cdb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
    // 0x8cdb68: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x8cdb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cdb6c:
    // 0x8cdb6c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x8cdb6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdb70: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cdb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cdb74: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x8cdb74u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x8cdb78: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8cdb78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8cdb7c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cdb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cdb80: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDB80u;
    {
        const bool branch_taken_0x8cdb80 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x8cdb80) {
            ctx->pc = 0x8CDB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdb6c;
        }
    }
    ctx->pc = 0x8CDB88u;
    // 0x8cdb88: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cdb88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cdb8c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x8cdb8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cdb90: 0x24c6f9c0  addiu       $a2, $a2, -0x640
    ctx->pc = 0x8cdb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965696));
    // 0x8cdb94: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x8cdb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_8cdb98:
    // 0x8cdb98: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8cdb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cdb9c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cdb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cdba0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8cdba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8cdba4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8cdba4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x8cdba8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8cdba8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x8cdbac: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x8cdbacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8cdbb0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDBB0u;
    {
        const bool branch_taken_0x8cdbb0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CDBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDBB0u;
        // 0x8cdbb4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdbb0) {
            ctx->pc = 0x8CDB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdb98;
        }
    }
    ctx->pc = 0x8CDBB8u;
    // 0x8cdbb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cdbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cdbbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cdbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdbc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cdbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDBC4u;
        // 0x8cdbc8: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDBCCu;
    // 0x8cdbcc: 0x0  nop
    ctx->pc = 0x8cdbccu;
    // NOP
    ctx->pc = 0x8cdbd0u;
}
