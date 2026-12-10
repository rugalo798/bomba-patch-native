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

// Function: sub_00178AD0
// Address: 0x178ad0 - 0x178b40
void sub_00178AD0_0x178ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178AD0_0x178ad0");
#endif

    switch (ctx->pc) {
        case 0x178afcu: goto label_178afc;
        case 0x178b08u: goto label_178b08;
        case 0x178b20u: goto label_178b20;
        default: break;
    }

    ctx->pc = 0x178ad0u;

    // 0x178ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x178ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x178ad4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x178ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x178ad8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x178ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x178adc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x178adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178ae0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x178ae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178ae8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x178ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178aec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178af0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x178af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178af4: 0xc050250  jal         func_140940
    ctx->pc = 0x178AF4u;
    SET_GPR_U32(ctx, 31, 0x178AFCu);
    ctx->pc = 0x178AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178AF4u;
    // 0x178af8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178AF4u, 0x178AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AFCu;
label_178afc:
    // 0x178afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b00: 0xc050250  jal         func_140940
    ctx->pc = 0x178B00u;
    SET_GPR_U32(ctx, 31, 0x178B08u);
    ctx->pc = 0x178B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B00u;
    // 0x178b04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178B00u, 0x178B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B08u;
label_178b08:
    // 0x178b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x178b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178b10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b14: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x178b14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b18: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x178B18u;
    SET_GPR_U32(ctx, 31, 0x178B20u);
    ctx->pc = 0x178B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B18u;
    // 0x178b1c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x178B18u, 0x178B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B20u;
label_178b20:
    // 0x178b20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x178b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178b24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x178b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178b28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178b28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178b2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178b30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178b34: 0x3e00008  jr          $ra
    ctx->pc = 0x178B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B34u;
        // 0x178b38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178B3Cu;
    // 0x178b3c: 0x0  nop
    ctx->pc = 0x178b3cu;
    // NOP
    ctx->pc = 0x178b40u;
}
