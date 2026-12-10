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

// Function: sub_002E5B80
// Address: 0x2e5b80 - 0x2e5cf0
void sub_002E5B80_0x2e5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5B80_0x2e5b80");
#endif

    switch (ctx->pc) {
        case 0x2e5ba0u: goto label_2e5ba0;
        case 0x2e5bb0u: goto label_2e5bb0;
        case 0x2e5bc0u: goto label_2e5bc0;
        case 0x2e5bc8u: goto label_2e5bc8;
        case 0x2e5bd0u: goto label_2e5bd0;
        case 0x2e5be0u: goto label_2e5be0;
        case 0x2e5be8u: goto label_2e5be8;
        case 0x2e5c10u: goto label_2e5c10;
        case 0x2e5c18u: goto label_2e5c18;
        case 0x2e5c20u: goto label_2e5c20;
        case 0x2e5c28u: goto label_2e5c28;
        case 0x2e5c30u: goto label_2e5c30;
        case 0x2e5c38u: goto label_2e5c38;
        case 0x2e5c40u: goto label_2e5c40;
        case 0x2e5c58u: goto label_2e5c58;
        case 0x2e5c60u: goto label_2e5c60;
        case 0x2e5c68u: goto label_2e5c68;
        case 0x2e5c90u: goto label_2e5c90;
        case 0x2e5c98u: goto label_2e5c98;
        case 0x2e5ca0u: goto label_2e5ca0;
        case 0x2e5ca8u: goto label_2e5ca8;
        case 0x2e5cb0u: goto label_2e5cb0;
        case 0x2e5cb8u: goto label_2e5cb8;
        case 0x2e5cc8u: goto label_2e5cc8;
        case 0x2e5cd0u: goto label_2e5cd0;
        default: break;
    }

    ctx->pc = 0x2e5b80u;

    // 0x2e5b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e5b84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e5b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e5b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e5b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e5b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5b90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e5b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e5b94: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e5b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e5b98: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E5B98u;
    SET_GPR_U32(ctx, 31, 0x2E5BA0u);
    ctx->pc = 0x2E5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5B98u;
    // 0x2e5b9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E5B98u, 0x2E5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5BA0u;
label_2e5ba0:
    // 0x2e5ba0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e5ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e5ba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5ba8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5BA8u;
    {
        const bool branch_taken_0x2e5ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e5ba8) {
            ctx->pc = 0x2E5BC8u;
            goto label_2e5bc8;
        }
    }
    ctx->pc = 0x2E5BB0u;
label_2e5bb0:
    // 0x2e5bb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5bb4: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2e5bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2e5bb8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E5BB8u;
    {
        const bool branch_taken_0x2e5bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5bb8) {
            ctx->pc = 0x2E5C60u;
            goto label_2e5c60;
        }
    }
    ctx->pc = 0x2E5BC0u;
label_2e5bc0:
    // 0x2e5bc0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2E5BC0u;
    {
        const bool branch_taken_0x2e5bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5BC0u;
        // 0x2e5bc4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5bc0) {
            ctx->pc = 0x2E5CD0u;
            goto label_2e5cd0;
        }
    }
    ctx->pc = 0x2E5BC8u;
label_2e5bc8:
    // 0x2e5bc8: 0xc2d10e4  jal         func_B44390
    ctx->pc = 0x2E5BC8u;
    SET_GPR_U32(ctx, 31, 0x2E5BD0u);
    ctx->pc = 0xB44390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44390u, 0x2E5BC8u, 0x2E5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5BD0u;
label_2e5bd0:
    // 0x2e5bd0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5BD0u;
    {
        const bool branch_taken_0x2e5bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5bd0) {
            ctx->pc = 0x2E5BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5BD0u;
            // 0x2e5bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5BE0u;
            goto label_2e5be0;
        }
    }
    ctx->pc = 0x2E5BD8u;
    // 0x2e5bd8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2E5BD8u;
    {
        const bool branch_taken_0x2e5bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5BD8u;
        // 0x2e5bdc: 0x2410003d  addiu       $s0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5bd8) {
            ctx->pc = 0x2E5BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5bb0;
        }
    }
    ctx->pc = 0x2E5BE0u;
label_2e5be0:
    // 0x2e5be0: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E5BE0u;
    SET_GPR_U32(ctx, 31, 0x2E5BE8u);
    ctx->pc = 0x2E5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5BE0u;
    // 0x2e5be4: 0xa382a0fc  sb          $v0, -0x5F04($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942972), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E5BE0u, 0x2E5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5BE8u;
label_2e5be8:
    // 0x2e5be8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e5be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e5bec: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E5BECu;
    {
        const bool branch_taken_0x2e5bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5bec) {
            ctx->pc = 0x2E5BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5BECu;
            // 0x2e5bf0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5C30u;
            goto label_2e5c30;
        }
    }
    ctx->pc = 0x2E5BF4u;
    // 0x2e5bf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e5bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5bf8: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E5BF8u;
    {
        const bool branch_taken_0x2e5bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5bf8) {
            ctx->pc = 0x2E5BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5BF8u;
            // 0x2e5bfc: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5C20u;
            goto label_2e5c20;
        }
    }
    ctx->pc = 0x2E5C00u;
    // 0x2e5c00: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5C00u;
    {
        const bool branch_taken_0x2e5c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c00) {
            ctx->pc = 0x2E5C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C00u;
            // 0x2e5c04: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5C10u;
            goto label_2e5c10;
        }
    }
    ctx->pc = 0x2E5C08u;
    // 0x2e5c08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E5C08u;
    {
        const bool branch_taken_0x2e5c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c08) {
            ctx->pc = 0x2E5C38u;
            goto label_2e5c38;
        }
    }
    ctx->pc = 0x2E5C10u;
label_2e5c10:
    // 0x2e5c10: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5C10u;
    SET_GPR_U32(ctx, 31, 0x2E5C18u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5C10u, 0x2E5C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C18u;
label_2e5c18:
    // 0x2e5c18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E5C18u;
    {
        const bool branch_taken_0x2e5c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c18) {
            ctx->pc = 0x2E5C38u;
            goto label_2e5c38;
        }
    }
    ctx->pc = 0x2E5C20u;
label_2e5c20:
    // 0x2e5c20: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5C20u;
    SET_GPR_U32(ctx, 31, 0x2E5C28u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5C20u, 0x2E5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C28u;
label_2e5c28:
    // 0x2e5c28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5C28u;
    {
        const bool branch_taken_0x2e5c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c28) {
            ctx->pc = 0x2E5C38u;
            goto label_2e5c38;
        }
    }
    ctx->pc = 0x2E5C30u;
label_2e5c30:
    // 0x2e5c30: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5C30u;
    SET_GPR_U32(ctx, 31, 0x2E5C38u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5C30u, 0x2E5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C38u;
label_2e5c38:
    // 0x2e5c38: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E5C38u;
    SET_GPR_U32(ctx, 31, 0x2E5C40u);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E5C38u, 0x2E5C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C40u;
label_2e5c40:
    // 0x2e5c40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e5c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e5c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5c48: 0x1462ffd9  bne         $v1, $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2E5C48u;
    {
        const bool branch_taken_0x2e5c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5c48) {
            ctx->pc = 0x2E5BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5bb0;
        }
    }
    ctx->pc = 0x2E5C50u;
    // 0x2e5c50: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E5C50u;
    SET_GPR_U32(ctx, 31, 0x2E5C58u);
    ctx->pc = 0x2E5C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5C50u;
    // 0x2e5c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E5C50u, 0x2E5C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C58u;
label_2e5c58:
    // 0x2e5c58: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2E5C58u;
    {
        const bool branch_taken_0x2e5c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c58) {
            ctx->pc = 0x2E5BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5bb0;
        }
    }
    ctx->pc = 0x2E5C60u;
label_2e5c60:
    // 0x2e5c60: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E5C60u;
    SET_GPR_U32(ctx, 31, 0x2E5C68u);
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E5C60u, 0x2E5C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C68u;
label_2e5c68:
    // 0x2e5c68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e5c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e5c6c: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E5C6Cu;
    {
        const bool branch_taken_0x2e5c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5c6c) {
            ctx->pc = 0x2E5C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C6Cu;
            // 0x2e5c70: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5CB0u;
            goto label_2e5cb0;
        }
    }
    ctx->pc = 0x2E5C74u;
    // 0x2e5c74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e5c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5c78: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E5C78u;
    {
        const bool branch_taken_0x2e5c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5c78) {
            ctx->pc = 0x2E5C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C78u;
            // 0x2e5c7c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5CA0u;
            goto label_2e5ca0;
        }
    }
    ctx->pc = 0x2E5C80u;
    // 0x2e5c80: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5C80u;
    {
        const bool branch_taken_0x2e5c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5c80) {
            ctx->pc = 0x2E5C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5C80u;
            // 0x2e5c84: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5C90u;
            goto label_2e5c90;
        }
    }
    ctx->pc = 0x2E5C88u;
    // 0x2e5c88: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E5C88u;
    {
        const bool branch_taken_0x2e5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C88u;
        // 0x2e5c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c88) {
            ctx->pc = 0x2E5CC0u;
            goto label_2e5cc0;
        }
    }
    ctx->pc = 0x2E5C90u;
label_2e5c90:
    // 0x2e5c90: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5C90u;
    SET_GPR_U32(ctx, 31, 0x2E5C98u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5C90u, 0x2E5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5C98u;
label_2e5c98:
    // 0x2e5c98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E5C98u;
    {
        const bool branch_taken_0x2e5c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5C98u;
        // 0x2e5c9c: 0x2410003e  addiu       $s0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5c98) {
            ctx->pc = 0x2E5CBCu;
            goto label_2e5cbc;
        }
    }
    ctx->pc = 0x2E5CA0u;
label_2e5ca0:
    // 0x2e5ca0: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5CA0u;
    SET_GPR_U32(ctx, 31, 0x2E5CA8u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5CA0u, 0x2E5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5CA8u;
label_2e5ca8:
    // 0x2e5ca8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5CA8u;
    {
        const bool branch_taken_0x2e5ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CA8u;
        // 0x2e5cac: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5ca8) {
            ctx->pc = 0x2E5CBCu;
            goto label_2e5cbc;
        }
    }
    ctx->pc = 0x2E5CB0u;
label_2e5cb0:
    // 0x2e5cb0: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E5CB0u;
    SET_GPR_U32(ctx, 31, 0x2E5CB8u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E5CB0u, 0x2E5CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5CB8u;
label_2e5cb8:
    // 0x2e5cb8: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x2e5cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2e5cbc:
    // 0x2e5cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e5cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e5cc0:
    // 0x2e5cc0: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E5CC0u;
    SET_GPR_U32(ctx, 31, 0x2E5CC8u);
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E5CC0u, 0x2E5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5CC8u;
label_2e5cc8:
    // 0x2e5cc8: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2E5CC8u;
    {
        const bool branch_taken_0x2e5cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5cc8) {
            ctx->pc = 0x2E5BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5bc0;
        }
    }
    ctx->pc = 0x2E5CD0u;
label_2e5cd0:
    // 0x2e5cd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e5cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e5cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e5cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e5cd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e5cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e5cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5CDCu;
        // 0x2e5ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5CE4u;
    // 0x2e5ce4: 0x0  nop
    ctx->pc = 0x2e5ce4u;
    // NOP
    // 0x2e5ce8: 0x0  nop
    ctx->pc = 0x2e5ce8u;
    // NOP
    // 0x2e5cec: 0x0  nop
    ctx->pc = 0x2e5cecu;
    // NOP
    ctx->pc = 0x2e5cf0u;
}
