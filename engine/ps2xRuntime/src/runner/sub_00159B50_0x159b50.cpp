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

// Function: sub_00159B50
// Address: 0x159b50 - 0x159c70
void sub_00159B50_0x159b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159B50_0x159b50");
#endif

    switch (ctx->pc) {
        case 0x159b84u: goto label_159b84;
        case 0x159b8cu: goto label_159b8c;
        case 0x159b94u: goto label_159b94;
        case 0x159b9cu: goto label_159b9c;
        case 0x159ba4u: goto label_159ba4;
        case 0x159bacu: goto label_159bac;
        case 0x159bb8u: goto label_159bb8;
        case 0x159bc8u: goto label_159bc8;
        case 0x159bd8u: goto label_159bd8;
        case 0x159be0u: goto label_159be0;
        case 0x159be8u: goto label_159be8;
        case 0x159bf0u: goto label_159bf0;
        case 0x159bf8u: goto label_159bf8;
        case 0x159c00u: goto label_159c00;
        case 0x159c08u: goto label_159c08;
        case 0x159c10u: goto label_159c10;
        case 0x159c18u: goto label_159c18;
        case 0x159c30u: goto label_159c30;
        case 0x159c4cu: goto label_159c4c;
        case 0x159c58u: goto label_159c58;
        default: break;
    }

    ctx->pc = 0x159b50u;

    // 0x159b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159b54: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x159b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x159b58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159b5c: 0x2463d3c0  addiu       $v1, $v1, -0x2C40
    ctx->pc = 0x159b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955968));
    // 0x159b60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x159b64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x159b64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35D3C0u));
    // 0x159b68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x159b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x159b6c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x159B6Cu;
    {
        const bool branch_taken_0x159b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B6Cu;
        // 0x159b70: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159b6c) {
            ctx->pc = 0x159C20u;
            goto label_159c20;
        }
    }
    ctx->pc = 0x159B74u;
    // 0x159b74: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x159b74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x159b78: 0x2610806c  addiu       $s0, $s0, -0x7F94
    ctx->pc = 0x159b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934636));
    // 0x159b7c: 0xc058248  jal         func_160920
    ctx->pc = 0x159B7Cu;
    SET_GPR_U32(ctx, 31, 0x159B84u);
    ctx->pc = 0x159B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B7Cu;
    // 0x159b80: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160920u, 0x159B7Cu, 0x159B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B84u;
label_159b84:
    // 0x159b84: 0xc0571c2  jal         func_15C708
    ctx->pc = 0x159B84u;
    SET_GPR_U32(ctx, 31, 0x159B8Cu);
    ctx->pc = 0x15C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C708u, 0x159B84u, 0x159B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B8Cu;
label_159b8c:
    // 0x159b8c: 0xc055aea  jal         func_156BA8
    ctx->pc = 0x159B8Cu;
    SET_GPR_U32(ctx, 31, 0x159B94u);
    ctx->pc = 0x156BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156BA8u, 0x159B8Cu, 0x159B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B94u;
label_159b94:
    // 0x159b94: 0xc05786c  jal         func_15E1B0
    ctx->pc = 0x159B94u;
    SET_GPR_U32(ctx, 31, 0x159B9Cu);
    ctx->pc = 0x15E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1B0u, 0x159B94u, 0x159B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B9Cu;
label_159b9c:
    // 0x159b9c: 0xc05b748  jal         func_16DD20
    ctx->pc = 0x159B9Cu;
    SET_GPR_U32(ctx, 31, 0x159BA4u);
    ctx->pc = 0x16DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD20u, 0x159B9Cu, 0x159BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BA4u;
label_159ba4:
    // 0x159ba4: 0xc05549a  jal         func_155268
    ctx->pc = 0x159BA4u;
    SET_GPR_U32(ctx, 31, 0x159BACu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x159BA4u, 0x159BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BACu;
label_159bac:
    // 0x159bac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x159bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159bb0: 0xc05d3c4  jal         func_174F10
    ctx->pc = 0x159BB0u;
    SET_GPR_U32(ctx, 31, 0x159BB8u);
    ctx->pc = 0x159BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BB0u;
    // 0x159bb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174F10u, 0x159BB0u, 0x159BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BB8u;
label_159bb8:
    // 0x159bb8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x159bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x159bbc: 0x8c45d3d4  lw          $a1, -0x2C2C($v0)
    ctx->pc = 0x159bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35D3D4u));
    // 0x159bc0: 0xc05d3c4  jal         func_174F10
    ctx->pc = 0x159BC0u;
    SET_GPR_U32(ctx, 31, 0x159BC8u);
    ctx->pc = 0x159BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BC0u;
    // 0x159bc4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174F10u, 0x159BC0u, 0x159BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BC8u;
label_159bc8:
    // 0x159bc8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x159bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x159bcc: 0x8c45d3c8  lw          $a1, -0x2C38($v0)
    ctx->pc = 0x159bccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35D3C8u));
    // 0x159bd0: 0xc05d3c4  jal         func_174F10
    ctx->pc = 0x159BD0u;
    SET_GPR_U32(ctx, 31, 0x159BD8u);
    ctx->pc = 0x159BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BD0u;
    // 0x159bd4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174F10u, 0x159BD0u, 0x159BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BD8u;
label_159bd8:
    // 0x159bd8: 0xc05d56a  jal         func_1755A8
    ctx->pc = 0x159BD8u;
    SET_GPR_U32(ctx, 31, 0x159BE0u);
    ctx->pc = 0x1755A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1755A8u, 0x159BD8u, 0x159BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BE0u;
label_159be0:
    // 0x159be0: 0xc0572a8  jal         func_15CAA0
    ctx->pc = 0x159BE0u;
    SET_GPR_U32(ctx, 31, 0x159BE8u);
    ctx->pc = 0x15CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CAA0u, 0x159BE0u, 0x159BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BE8u;
label_159be8:
    // 0x159be8: 0xc0559fe  jal         func_1567F8
    ctx->pc = 0x159BE8u;
    SET_GPR_U32(ctx, 31, 0x159BF0u);
    ctx->pc = 0x1567F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1567F8u, 0x159BE8u, 0x159BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BF0u;
label_159bf0:
    // 0x159bf0: 0xc05c642  jal         func_171908
    ctx->pc = 0x159BF0u;
    SET_GPR_U32(ctx, 31, 0x159BF8u);
    ctx->pc = 0x171908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171908u, 0x159BF0u, 0x159BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BF8u;
label_159bf8:
    // 0x159bf8: 0xc05c8c8  jal         func_172320
    ctx->pc = 0x159BF8u;
    SET_GPR_U32(ctx, 31, 0x159C00u);
    ctx->pc = 0x172320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172320u, 0x159BF8u, 0x159C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C00u;
label_159c00:
    // 0x159c00: 0xc05cbca  jal         func_172F28
    ctx->pc = 0x159C00u;
    SET_GPR_U32(ctx, 31, 0x159C08u);
    ctx->pc = 0x172F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172F28u, 0x159C00u, 0x159C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C08u;
label_159c08:
    // 0x159c08: 0xc0554a0  jal         func_155280
    ctx->pc = 0x159C08u;
    SET_GPR_U32(ctx, 31, 0x159C10u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x159C08u, 0x159C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C10u;
label_159c10:
    // 0x159c10: 0xc05548e  jal         func_155238
    ctx->pc = 0x159C10u;
    SET_GPR_U32(ctx, 31, 0x159C18u);
    ctx->pc = 0x155238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155238u, 0x159C10u, 0x159C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C18u;
label_159c18:
    // 0x159c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159c1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x159c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_159c20:
    // 0x159c20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159c20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159c24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159c28: 0x3e00008  jr          $ra
    ctx->pc = 0x159C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C28u;
        // 0x159c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159C30u;
label_159c30:
    // 0x159c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159c34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159c38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159c40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x159c44: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159C44u;
    SET_GPR_U32(ctx, 31, 0x159C4Cu);
    ctx->pc = 0x159C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C44u;
    // 0x159c48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159C44u, 0x159C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C4Cu;
label_159c4c:
    // 0x159c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c50: 0xc05671c  jal         func_159C70
    ctx->pc = 0x159C50u;
    SET_GPR_U32(ctx, 31, 0x159C58u);
    ctx->pc = 0x159C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C50u;
    // 0x159c54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159C70u, 0x159C50u, 0x159C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C58u;
label_159c58:
    // 0x159c58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159c5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159c5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159c60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159c64: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159C64u;
    ctx->pc = 0x159C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C64u;
    // 0x159c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x159C6Cu;
    // 0x159c6c: 0x0  nop
    ctx->pc = 0x159c6cu;
    // NOP
    ctx->pc = 0x159c70u;
}
