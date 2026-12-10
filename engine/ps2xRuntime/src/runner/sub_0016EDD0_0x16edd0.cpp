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

// Function: sub_0016EDD0
// Address: 0x16edd0 - 0x16ee70
void sub_0016EDD0_0x16edd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EDD0_0x16edd0");
#endif

    switch (ctx->pc) {
        case 0x16ede0u: goto label_16ede0;
        case 0x16ee10u: goto label_16ee10;
        case 0x16ee40u: goto label_16ee40;
        case 0x16ee54u: goto label_16ee54;
        default: break;
    }

    ctx->pc = 0x16edd0u;

    // 0x16edd0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x16edd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16edd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16edd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16edd8: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x16edd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x16eddc: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x16eddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_16ede0:
    // 0x16ede0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x16ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x16ede4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16ede4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16ede8: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x16ede8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x16edec: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x16edecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x16edf0: 0x28a30060  slti        $v1, $a1, 0x60
    ctx->pc = 0x16edf0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x16edf4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x16edf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x16edf8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16EDF8u;
    {
        const bool branch_taken_0x16edf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EDF8u;
        // 0x16edfc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16edf8) {
            ctx->pc = 0x16EDE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ede0;
        }
    }
    ctx->pc = 0x16EE00u;
    // 0x16ee00: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x16ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16ee04: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x16ee04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x16ee08: 0x3e00008  jr          $ra
    ctx->pc = 0x16EE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE08u;
        // 0x16ee0c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EE10u;
label_16ee10:
    // 0x16ee10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ee10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ee14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ee14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ee18: 0x58400  sll         $s0, $a1, 16
    ctx->pc = 0x16ee18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x16ee1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ee1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ee20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ee20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ee28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16ee28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee2c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16ee2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16ee30: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x16ee30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ee34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ee38: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EE38u;
    SET_GPR_U32(ctx, 31, 0x16EE40u);
    ctx->pc = 0x16EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE38u;
    // 0x16ee3c: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EE38u, 0x16EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE40u;
label_16ee40:
    // 0x16ee40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ee40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16ee44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16ee48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee4c: 0xc05bb9c  jal         func_16EE70
    ctx->pc = 0x16EE4Cu;
    SET_GPR_U32(ctx, 31, 0x16EE54u);
    ctx->pc = 0x16EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE4Cu;
    // 0x16ee50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EE70u, 0x16EE4Cu, 0x16EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE54u;
label_16ee54:
    // 0x16ee54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ee54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ee58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ee58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ee5c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ee5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ee60: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ee60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ee64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ee64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ee68: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16EE68u;
    ctx->pc = 0x16EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE68u;
    // 0x16ee6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16EE70u;
}
