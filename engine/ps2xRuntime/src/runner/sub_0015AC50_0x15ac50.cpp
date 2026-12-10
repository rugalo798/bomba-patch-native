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

// Function: sub_0015AC50
// Address: 0x15ac50 - 0x15ad28
void sub_0015AC50_0x15ac50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AC50_0x15ac50");
#endif

    switch (ctx->pc) {
        case 0x15aca8u: goto label_15aca8;
        case 0x15acbcu: goto label_15acbc;
        case 0x15acd8u: goto label_15acd8;
        case 0x15ace8u: goto label_15ace8;
        default: break;
    }

    ctx->pc = 0x15ac50u;

    // 0x15ac50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15ac50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15ac54: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15ac58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ac58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ac5c: 0x2445e178  addiu       $a1, $v0, -0x1E88
    ctx->pc = 0x15ac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959480));
    // 0x15ac60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ac60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ac64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15ac64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15ac68: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15ac68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15ac6c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15ac70: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15ac70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15ac74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15ac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15ac78: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x15ac78u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E178u));
    // 0x15ac7c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x15AC7Cu;
    {
        const bool branch_taken_0x15ac7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AC7Cu;
        // 0x15ac80: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ac7c) {
            ctx->pc = 0x15ACF4u;
            goto label_15acf4;
        }
    }
    ctx->pc = 0x15AC84u;
    // 0x15ac84: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15ac88: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15ac8c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15ac8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15ac90: 0x2454e0f8  addiu       $s4, $v0, -0x1F08
    ctx->pc = 0x15ac90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959352));
    // 0x15ac94: 0x2473e0c8  addiu       $s3, $v1, -0x1F38
    ctx->pc = 0x15ac94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959304));
    // 0x15ac98: 0x2492e0b4  addiu       $s2, $a0, -0x1F4C
    ctx->pc = 0x15ac98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959284));
    // 0x15ac9c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x15ac9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aca0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15aca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15aca4: 0x0  nop
    ctx->pc = 0x15aca4u;
    // NOP
label_15aca8:
    // 0x15aca8: 0xde820000  ld          $v0, 0x0($s4)
    ctx->pc = 0x15aca8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15acac: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15acacu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15acb0: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x15acb0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x15acb4: 0xc05d520  jal         func_175480
    ctx->pc = 0x15ACB4u;
    SET_GPR_U32(ctx, 31, 0x15ACBCu);
    ctx->pc = 0x15ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACB4u;
    // 0x15acb8: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175480u, 0x15ACB4u, 0x15ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACBCu;
label_15acbc:
    // 0x15acbc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x15acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x15acc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15acc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15acc4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15acc8: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15ACC8u;
    {
        const bool branch_taken_0x15acc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x15acc8) {
            ctx->pc = 0x15ACD8u;
            goto label_15acd8;
        }
    }
    ctx->pc = 0x15ACD0u;
    // 0x15acd0: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15ACD0u;
    SET_GPR_U32(ctx, 31, 0x15ACD8u);
    ctx->pc = 0x15ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACD0u;
    // 0x15acd4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15ACD0u, 0x15ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACD8u;
label_15acd8:
    // 0x15acd8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15ACD8u;
    {
        const bool branch_taken_0x15acd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15acd8) {
            ctx->pc = 0x15ACE8u;
            goto label_15ace8;
        }
    }
    ctx->pc = 0x15ACE0u;
    // 0x15ace0: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15ACE0u;
    SET_GPR_U32(ctx, 31, 0x15ACE8u);
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15ACE0u, 0x15ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACE8u;
label_15ace8:
    // 0x15ace8: 0xdea20000  ld          $v0, 0x0($s5)
    ctx->pc = 0x15ace8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x15acec: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x15ACECu;
    {
        const bool branch_taken_0x15acec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ACECu;
        // 0x15acf0: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15acec) {
            ctx->pc = 0x15ACA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15aca8;
        }
    }
    ctx->pc = 0x15ACF4u;
label_15acf4:
    // 0x15acf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15acf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15acf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15acf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15acfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ad00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15ad00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ad04: 0x2442e180  addiu       $v0, $v0, -0x1E80
    ctx->pc = 0x15ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959488));
    // 0x15ad08: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15ad08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ad0c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15ad0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ad10: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15ad10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ad14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15ad14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ad18: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15ad18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15ad1c: 0x8041468  j           func_1051A0
    ctx->pc = 0x15AD1Cu;
    ctx->pc = 0x15AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD1Cu;
    // 0x15ad20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15AD24u;
    // 0x15ad24: 0x0  nop
    ctx->pc = 0x15ad24u;
    // NOP
    ctx->pc = 0x15ad28u;
}
