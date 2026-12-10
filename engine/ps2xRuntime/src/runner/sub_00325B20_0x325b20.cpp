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

// Function: sub_00325B20
// Address: 0x325b20 - 0x325c10
void sub_00325B20_0x325b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325B20_0x325b20");
#endif

    switch (ctx->pc) {
        case 0x325b34u: goto label_325b34;
        case 0x325b3cu: goto label_325b3c;
        case 0x325b48u: goto label_325b48;
        case 0x325b54u: goto label_325b54;
        case 0x325b60u: goto label_325b60;
        case 0x325b6cu: goto label_325b6c;
        case 0x325b78u: goto label_325b78;
        case 0x325b84u: goto label_325b84;
        case 0x325b90u: goto label_325b90;
        case 0x325b9cu: goto label_325b9c;
        case 0x325ba8u: goto label_325ba8;
        case 0x325bb4u: goto label_325bb4;
        case 0x325bc0u: goto label_325bc0;
        case 0x325bc8u: goto label_325bc8;
        case 0x325bd4u: goto label_325bd4;
        case 0x325be0u: goto label_325be0;
        case 0x325becu: goto label_325bec;
        case 0x325bf8u: goto label_325bf8;
        case 0x325c04u: goto label_325c04;
        default: break;
    }

    ctx->pc = 0x325b20u;

    // 0x325b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x325b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x325b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325b28: 0x9382a188  lbu         $v0, -0x5E78($gp)
    ctx->pc = 0x325b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943112)));
    // 0x325b2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x325B2Cu;
    {
        const bool branch_taken_0x325b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x325b2c) {
            ctx->pc = 0x325B3Cu;
            goto label_325b3c;
        }
    }
    ctx->pc = 0x325B34u;
label_325b34:
    // 0x325b34: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x325B34u;
    {
        const bool branch_taken_0x325b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325B34u;
        // 0x325b38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325b34) {
            ctx->pc = 0x325C04u;
            goto label_325c04;
        }
    }
    ctx->pc = 0x325B3Cu;
label_325b3c:
    // 0x325b3c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b40: 0xc0ca018  jal         func_328060
    ctx->pc = 0x325B40u;
    SET_GPR_U32(ctx, 31, 0x325B48u);
    ctx->pc = 0x325B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B40u;
    // 0x325b44: 0x2484a480  addiu       $a0, $a0, -0x5B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328060u, 0x325B40u, 0x325B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B48u;
label_325b48:
    // 0x325b48: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b4c: 0xc0c4954  jal         func_312550
    ctx->pc = 0x325B4Cu;
    SET_GPR_U32(ctx, 31, 0x325B54u);
    ctx->pc = 0x325B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B4Cu;
    // 0x325b50: 0x2484a450  addiu       $a0, $a0, -0x5BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312550u, 0x325B4Cu, 0x325B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B54u;
label_325b54:
    // 0x325b54: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b58: 0xc0bfde8  jal         func_2FF7A0
    ctx->pc = 0x325B58u;
    SET_GPR_U32(ctx, 31, 0x325B60u);
    ctx->pc = 0x325B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B58u;
    // 0x325b5c: 0x2484a430  addiu       $a0, $a0, -0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FF7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FF7A0u, 0x325B58u, 0x325B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B60u;
label_325b60:
    // 0x325b60: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b64: 0xc0bfb14  jal         func_2FEC50
    ctx->pc = 0x325B64u;
    SET_GPR_U32(ctx, 31, 0x325B6Cu);
    ctx->pc = 0x325B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B64u;
    // 0x325b68: 0x2484a440  addiu       $a0, $a0, -0x5BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FEC50u, 0x325B64u, 0x325B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B6Cu;
label_325b6c:
    // 0x325b6c: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325b70: 0xc0c47c4  jal         func_311F10
    ctx->pc = 0x325B70u;
    SET_GPR_U32(ctx, 31, 0x325B78u);
    ctx->pc = 0x325B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B70u;
    // 0x325b74: 0x2484da60  addiu       $a0, $a0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311F10u, 0x325B70u, 0x325B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B78u;
label_325b78:
    // 0x325b78: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325b78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325b7c: 0xc0bfe94  jal         func_2FFA50
    ctx->pc = 0x325B7Cu;
    SET_GPR_U32(ctx, 31, 0x325B84u);
    ctx->pc = 0x325B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B7Cu;
    // 0x325b80: 0x2484da60  addiu       $a0, $a0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFA50u, 0x325B7Cu, 0x325B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B84u;
label_325b84:
    // 0x325b84: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b88: 0xc0c7044  jal         func_31C110
    ctx->pc = 0x325B88u;
    SET_GPR_U32(ctx, 31, 0x325B90u);
    ctx->pc = 0x325B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B88u;
    // 0x325b8c: 0x2484a410  addiu       $a0, $a0, -0x5BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C110u, 0x325B88u, 0x325B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B90u;
label_325b90:
    // 0x325b90: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325b94: 0xc0ca004  jal         func_328010
    ctx->pc = 0x325B94u;
    SET_GPR_U32(ctx, 31, 0x325B9Cu);
    ctx->pc = 0x325B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325B94u;
    // 0x325b98: 0x2484a448  addiu       $a0, $a0, -0x5BB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328010u, 0x325B94u, 0x325B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325B9Cu;
label_325b9c:
    // 0x325b9c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325ba0: 0xc0be09c  jal         func_2F8270
    ctx->pc = 0x325BA0u;
    SET_GPR_U32(ctx, 31, 0x325BA8u);
    ctx->pc = 0x325BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BA0u;
    // 0x325ba4: 0x2484a468  addiu       $a0, $a0, -0x5B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8270u, 0x325BA0u, 0x325BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BA8u;
label_325ba8:
    // 0x325ba8: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325bac: 0xc0bf9a0  jal         func_2FE680
    ctx->pc = 0x325BACu;
    SET_GPR_U32(ctx, 31, 0x325BB4u);
    ctx->pc = 0x325BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BACu;
    // 0x325bb0: 0x2484a4b0  addiu       $a0, $a0, -0x5B50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE680u, 0x325BACu, 0x325BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BB4u;
label_325bb4:
    // 0x325bb4: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325bb8: 0xc0bfa80  jal         func_2FEA00
    ctx->pc = 0x325BB8u;
    SET_GPR_U32(ctx, 31, 0x325BC0u);
    ctx->pc = 0x325BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BB8u;
    // 0x325bbc: 0x2484cdf4  addiu       $a0, $a0, -0x320C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FEA00u, 0x325BB8u, 0x325BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BC0u;
label_325bc0:
    // 0x325bc0: 0xc0c9ff4  jal         func_327FD0
    ctx->pc = 0x325BC0u;
    SET_GPR_U32(ctx, 31, 0x325BC8u);
    ctx->pc = 0x327FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327FD0u, 0x325BC0u, 0x325BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BC8u;
label_325bc8:
    // 0x325bc8: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325bcc: 0xc0ce530  jal         func_3394C0
    ctx->pc = 0x325BCCu;
    SET_GPR_U32(ctx, 31, 0x325BD4u);
    ctx->pc = 0x325BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BCCu;
    // 0x325bd0: 0x2484a550  addiu       $a0, $a0, -0x5AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3394C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3394C0u, 0x325BCCu, 0x325BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BD4u;
label_325bd4:
    // 0x325bd4: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325bd8: 0xc0cb494  jal         func_32D250
    ctx->pc = 0x325BD8u;
    SET_GPR_U32(ctx, 31, 0x325BE0u);
    ctx->pc = 0x325BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BD8u;
    // 0x325bdc: 0x2484a490  addiu       $a0, $a0, -0x5B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D250u, 0x325BD8u, 0x325BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BE0u;
label_325be0:
    // 0x325be0: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325be4: 0xc0cca7c  jal         func_3329F0
    ctx->pc = 0x325BE4u;
    SET_GPR_U32(ctx, 31, 0x325BECu);
    ctx->pc = 0x325BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BE4u;
    // 0x325be8: 0x2484a560  addiu       $a0, $a0, -0x5AA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3329F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3329F0u, 0x325BE4u, 0x325BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BECu;
label_325bec:
    // 0x325bec: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325bf0: 0xc0bfca4  jal         func_2FF290
    ctx->pc = 0x325BF0u;
    SET_GPR_U32(ctx, 31, 0x325BF8u);
    ctx->pc = 0x325BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325BF0u;
    // 0x325bf4: 0x2484a430  addiu       $a0, $a0, -0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FF290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FF290u, 0x325BF0u, 0x325BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325BF8u;
label_325bf8:
    // 0x325bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325bfc: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x325BFCu;
    {
        const bool branch_taken_0x325bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325BFCu;
        // 0x325c00: 0xa382a188  sb          $v0, -0x5E78($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943112), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325bfc) {
            ctx->pc = 0x325B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325b34;
        }
    }
    ctx->pc = 0x325C04u;
label_325c04:
    // 0x325c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325c08: 0x3e00008  jr          $ra
    ctx->pc = 0x325C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325C08u;
        // 0x325c0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325C10u;
}
