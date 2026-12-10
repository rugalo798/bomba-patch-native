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

// Function: sub_00316AD0
// Address: 0x316ad0 - 0x316bc0
void sub_00316AD0_0x316ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316AD0_0x316ad0");
#endif

    switch (ctx->pc) {
        case 0x316af8u: goto label_316af8;
        case 0x316b10u: goto label_316b10;
        case 0x316b3cu: goto label_316b3c;
        case 0x316b44u: goto label_316b44;
        case 0x316ba0u: goto label_316ba0;
        default: break;
    }

    ctx->pc = 0x316ad0u;

    // 0x316ad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x316ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x316ad4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x316ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x316ad8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x316ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x316adc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x316adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x316ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x316ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x316ae4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x316ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x316ae8: 0x8fb00050  lw          $s0, 0x50($sp)
    ctx->pc = 0x316ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x316aec: 0x8fb10054  lw          $s1, 0x54($sp)
    ctx->pc = 0x316aecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x316af0: 0x8fb20058  lw          $s2, 0x58($sp)
    ctx->pc = 0x316af0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x316af4: 0x8fb3005c  lw          $s3, 0x5C($sp)
    ctx->pc = 0x316af4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_316af8:
    // 0x316af8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x316af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x316afc: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x316afcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x316b00: 0x8c42b958  lw          $v0, -0x46A8($v0)
    ctx->pc = 0x316b00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB958u));
    // 0x316b04: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x316B04u;
    {
        const bool branch_taken_0x316b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B04u;
        // 0x316b08: 0x24c6b950  addiu       $a2, $a2, -0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b04) {
            ctx->pc = 0x316B44u;
            goto label_316b44;
        }
    }
    ctx->pc = 0x316B0Cu;
    // 0x316b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316b10:
    // 0x316b10: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x316B10u;
    {
        const bool branch_taken_0x316b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316b10) {
            ctx->pc = 0x316B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316B10u;
            // 0x316b14: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316BA0u;
            goto label_316ba0;
        }
    }
    ctx->pc = 0x316B18u;
    // 0x316b18: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x316b18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x316b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316b20: 0x10400b  movn        $t0, $zero, $s0
    ctx->pc = 0x316b20u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x316b24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x316b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316b28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x316b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316b2c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x316b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316b30: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x316b30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316b34: 0xc098e04  jal         func_263810
    ctx->pc = 0x316B34u;
    SET_GPR_U32(ctx, 31, 0x316B3Cu);
    ctx->pc = 0x316B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316B34u;
    // 0x316b38: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316B34u, 0x316B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316B3Cu;
label_316b3c:
    // 0x316b3c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x316B3Cu;
    {
        const bool branch_taken_0x316b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316b3c) {
            ctx->pc = 0x316AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316af8;
        }
    }
    ctx->pc = 0x316B44u;
label_316b44:
    // 0x316b44: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x316b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x316b48: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x316b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x316b4c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x316b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x316b50: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x316b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x316b54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x316b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x316b58: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x316b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x316b5c: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x316b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x316b60: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x316b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x316b64: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x316b64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x316b68: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x316b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x316b6c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x316b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x316b70: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x316B70u;
    {
        const bool branch_taken_0x316b70 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x316B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B70u;
        // 0x316b74: 0x3062001f  andi        $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b70) {
            ctx->pc = 0x316B84u;
            goto label_316b84;
        }
    }
    ctx->pc = 0x316B78u;
    // 0x316b78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x316B78u;
    {
        const bool branch_taken_0x316b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316b78) {
            ctx->pc = 0x316B84u;
            goto label_316b84;
        }
    }
    ctx->pc = 0x316B80u;
    // 0x316b80: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x316b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_316b84:
    // 0x316b84: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x316b84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x316b88: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x316b88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x316b8c: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x316b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x316b90: 0x8c920008  lw          $s2, 0x8($a0)
    ctx->pc = 0x316b90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x316b94: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x316b94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x316b98: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x316B98u;
    {
        const bool branch_taken_0x316b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B98u;
        // 0x316b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b98) {
            ctx->pc = 0x316B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316b10;
        }
    }
    ctx->pc = 0x316BA0u;
label_316ba0:
    // 0x316ba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x316ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316ba4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x316ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x316ba8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x316ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x316bac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x316bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316bb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x316BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BB4u;
        // 0x316bb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316BBCu;
    // 0x316bbc: 0x0  nop
    ctx->pc = 0x316bbcu;
    // NOP
    ctx->pc = 0x316bc0u;
}
