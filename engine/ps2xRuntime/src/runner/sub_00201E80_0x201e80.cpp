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

// Function: sub_00201E80
// Address: 0x201e80 - 0x201f40
void sub_00201E80_0x201e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201E80_0x201e80");
#endif

    switch (ctx->pc) {
        case 0x201eb4u: goto label_201eb4;
        case 0x201ec0u: goto label_201ec0;
        case 0x201ed4u: goto label_201ed4;
        case 0x201edcu: goto label_201edc;
        case 0x201ee4u: goto label_201ee4;
        case 0x201f00u: goto label_201f00;
        default: break;
    }

    ctx->pc = 0x201e80u;

    // 0x201e80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x201e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x201e84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x201e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x201e88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x201e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x201e8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201e90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x201e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201e98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x201e98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201ea0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x201ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ea4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x201ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ea8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x201ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201eac: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201EACu;
    SET_GPR_U32(ctx, 31, 0x201EB4u);
    ctx->pc = 0x201EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EACu;
    // 0x201eb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201EACu, 0x201EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EB4u;
label_201eb4:
    // 0x201eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201eb8: 0xc096c64  jal         func_25B190
    ctx->pc = 0x201EB8u;
    SET_GPR_U32(ctx, 31, 0x201EC0u);
    ctx->pc = 0x201EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EB8u;
    // 0x201ebc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x201EB8u, 0x201EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EC0u;
label_201ec0:
    // 0x201ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201ec4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201EC4u;
    {
        const bool branch_taken_0x201ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x201ec4) {
            ctx->pc = 0x201EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201EC4u;
            // 0x201ec8: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201EDCu;
            goto label_201edc;
        }
    }
    ctx->pc = 0x201ECCu;
    // 0x201ecc: 0xc085dc8  jal         func_217720
    ctx->pc = 0x201ECCu;
    SET_GPR_U32(ctx, 31, 0x201ED4u);
    ctx->pc = 0x201ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201ECCu;
    // 0x201ed0: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x201ECCu, 0x201ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201ED4u;
label_201ed4:
    // 0x201ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x201ED4u;
    {
        const bool branch_taken_0x201ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201ed4) {
            ctx->pc = 0x201EE4u;
            goto label_201ee4;
        }
    }
    ctx->pc = 0x201EDCu;
label_201edc:
    // 0x201edc: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x201EDCu;
    SET_GPR_U32(ctx, 31, 0x201EE4u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x201EDCu, 0x201EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EE4u;
label_201ee4:
    // 0x201ee4: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201ee8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x201ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201eec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ef0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x201ef0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ef8: 0xc096ba8  jal         func_25AEA0
    ctx->pc = 0x201EF8u;
    SET_GPR_U32(ctx, 31, 0x201F00u);
    ctx->pc = 0x201EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EF8u;
    // 0x201efc: 0x24e772b0  addiu       $a3, $a3, 0x72B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AEA0u, 0x201EF8u, 0x201F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F00u;
label_201f00:
    // 0x201f00: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x201F00u;
    {
        const bool branch_taken_0x201f00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x201f00) {
            ctx->pc = 0x201F14u;
            goto label_201f14;
        }
    }
    ctx->pc = 0x201F08u;
    // 0x201f08: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201f0c: 0x246372b0  addiu       $v1, $v1, 0x72B0
    ctx->pc = 0x201f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29360));
    // 0x201f10: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x201f10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_201f14:
    // 0x201f14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x201f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201f18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x201f18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201f1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201f20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201f28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x201F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F2Cu;
        // 0x201f30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201F34u;
    // 0x201f34: 0x0  nop
    ctx->pc = 0x201f34u;
    // NOP
    // 0x201f38: 0x0  nop
    ctx->pc = 0x201f38u;
    // NOP
    // 0x201f3c: 0x0  nop
    ctx->pc = 0x201f3cu;
    // NOP
    ctx->pc = 0x201f40u;
}
