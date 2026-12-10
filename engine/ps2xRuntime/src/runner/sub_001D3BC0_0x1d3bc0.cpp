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

// Function: sub_001D3BC0
// Address: 0x1d3bc0 - 0x1d3e50
void sub_001D3BC0_0x1d3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3BC0_0x1d3bc0");
#endif

    switch (ctx->pc) {
        case 0x1d3be4u: goto label_1d3be4;
        case 0x1d3c10u: goto label_1d3c10;
        case 0x1d3c44u: goto label_1d3c44;
        case 0x1d3c4cu: goto label_1d3c4c;
        case 0x1d3c68u: goto label_1d3c68;
        case 0x1d3c94u: goto label_1d3c94;
        case 0x1d3d14u: goto label_1d3d14;
        case 0x1d3d1cu: goto label_1d3d1c;
        case 0x1d3d24u: goto label_1d3d24;
        case 0x1d3d40u: goto label_1d3d40;
        case 0x1d3d68u: goto label_1d3d68;
        case 0x1d3dd0u: goto label_1d3dd0;
        case 0x1d3dd8u: goto label_1d3dd8;
        case 0x1d3de0u: goto label_1d3de0;
        case 0x1d3de8u: goto label_1d3de8;
        case 0x1d3e38u: goto label_1d3e38;
        default: break;
    }

    ctx->pc = 0x1d3bc0u;

    // 0x1d3bc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d3bc4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1d3bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d3bc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d3bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d3bcc: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1d3bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d3bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d3bd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3bd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d3bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3bdc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3BDCu;
    {
        const bool branch_taken_0x1d3bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BDCu;
        // 0x1d3be0: 0xafa4003c  sw          $a0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bdc) {
            ctx->pc = 0x1D3C00u;
            goto label_1d3c00;
        }
    }
    ctx->pc = 0x1D3BE4u;
label_1d3be4:
    // 0x1d3be4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d3be4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3be8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3bec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3bf0: 0x0  nop
    ctx->pc = 0x1d3bf0u;
    // NOP
    // 0x1d3bf4: 0x0  nop
    ctx->pc = 0x1d3bf4u;
    // NOP
    // 0x1d3bf8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3BF8u;
    {
        const bool branch_taken_0x1d3bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3bf8) {
            ctx->pc = 0x1D3BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3be4;
        }
    }
    ctx->pc = 0x1D3C00u;
label_1d3c00:
    // 0x1d3c00: 0x4883c  dsll32      $s1, $a0, 0
    ctx->pc = 0x1d3c00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d3c04: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1d3c04u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d3c08: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3C08u;
    SET_GPR_U32(ctx, 31, 0x1D3C10u);
    ctx->pc = 0x1D3C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C08u;
    // 0x1d3c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3C08u, 0x1D3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C10u;
label_1d3c10:
    // 0x1d3c10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3C10u;
    {
        const bool branch_taken_0x1d3c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c10) {
            ctx->pc = 0x1D3C1Cu;
            goto label_1d3c1c;
        }
    }
    ctx->pc = 0x1D3C18u;
    // 0x1d3c18: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1d3c18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3c1c:
    // 0x1d3c1c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3c20: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x1d3c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1d3c24: 0x8c63a898  lw          $v1, -0x5768($v1)
    ctx->pc = 0x1d3c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d3c28: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3C28u;
    {
        const bool branch_taken_0x1d3c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C28u;
        // 0x1d3c2c: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c28) {
            ctx->pc = 0x1D3C44u;
            goto label_1d3c44;
        }
    }
    ctx->pc = 0x1D3C30u;
    // 0x1d3c30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d3c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d3c34: 0x1060006c  beqz        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x1D3C34u;
    {
        const bool branch_taken_0x1d3c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c34) {
            ctx->pc = 0x1D3DE8u;
            goto label_1d3de8;
        }
    }
    ctx->pc = 0x1D3C3Cu;
    // 0x1d3c3c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1D3C3Cu;
    {
        const bool branch_taken_0x1d3c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C3Cu;
        // 0x1d3c40: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c3c) {
            ctx->pc = 0x1D3E3Cu;
            goto label_1d3e3c;
        }
    }
    ctx->pc = 0x1D3C44u;
label_1d3c44:
    // 0x1d3c44: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D3C44u;
    SET_GPR_U32(ctx, 31, 0x1D3C4Cu);
    ctx->pc = 0x1D3C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C44u;
    // 0x1d3c48: 0x8fb1003c  lw          $s1, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D3C44u, 0x1D3C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C4Cu;
label_1d3c4c:
    // 0x1d3c4c: 0x27b000a4  addiu       $s0, $sp, 0xA4
    ctx->pc = 0x1d3c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d3c50: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1d3c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1d3c54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d3c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d3c58: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d3c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d3c5c: 0xafb100ac  sw          $s1, 0xAC($sp)
    ctx->pc = 0x1d3c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 17));
    // 0x1d3c60: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3C60u;
    {
        const bool branch_taken_0x1d3c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C60u;
        // 0x1d3c64: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c60) {
            ctx->pc = 0x1D3C84u;
            goto label_1d3c84;
        }
    }
    ctx->pc = 0x1D3C68u;
label_1d3c68:
    // 0x1d3c68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d3c68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3c6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d3c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3c70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3c74: 0x0  nop
    ctx->pc = 0x1d3c74u;
    // NOP
    // 0x1d3c78: 0x0  nop
    ctx->pc = 0x1d3c78u;
    // NOP
    // 0x1d3c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3C7Cu;
    {
        const bool branch_taken_0x1d3c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c7c) {
            ctx->pc = 0x1D3C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3c68;
        }
    }
    ctx->pc = 0x1D3C84u;
label_1d3c84:
    // 0x1d3c84: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x1d3c84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d3c88: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1d3c88u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d3c8c: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3C8Cu;
    SET_GPR_U32(ctx, 31, 0x1D3C94u);
    ctx->pc = 0x1D3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C8Cu;
    // 0x1d3c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3C8Cu, 0x1D3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C94u;
label_1d3c94:
    // 0x1d3c94: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3C94u;
    {
        const bool branch_taken_0x1d3c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c94) {
            ctx->pc = 0x1D3CA0u;
            goto label_1d3ca0;
        }
    }
    ctx->pc = 0x1D3C9Cu;
    // 0x1d3c9c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1d3c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3ca0:
    // 0x1d3ca0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3ca4: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x1d3ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1d3ca8: 0x8c64a898  lw          $a0, -0x5768($v1)
    ctx->pc = 0x1d3ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d3cac: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1d3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d3cb0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D3CB0u;
    {
        const bool branch_taken_0x1d3cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CB0u;
        // 0x1d3cb4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3cb0) {
            ctx->pc = 0x1D3D1Cu;
            goto label_1d3d1c;
        }
    }
    ctx->pc = 0x1D3CB8u;
    // 0x1d3cb8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d3cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d3cbc: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1D3CBCu;
    {
        const bool branch_taken_0x1d3cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3cbc) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3CC4u;
    // 0x1d3cc4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3cc8: 0x8c69a894  lw          $t1, -0x576C($v1)
    ctx->pc = 0x1d3cc8u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3ccc: 0x1120005a  beqz        $t1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1D3CCCu;
    {
        const bool branch_taken_0x1d3ccc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ccc) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3CD4u;
    // 0x1d3cd4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3cd8: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d3cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d3cdc: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d3cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d3ce0: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x1d3ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x1d3ce4: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1d3ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d3ce8: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x1d3ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d3cec: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d3cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3cf0: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1d3cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1d3cf4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d3cf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3cfc: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x1d3cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x1d3d00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3d04: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d3d08: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3d0c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D3D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D3D14u);
    ctx->pc = 0x1D3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D0Cu;
    // 0x1d3d10: 0x27a80060  addiu       $t0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D3D0Cu, 0x1D3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D14u;
label_1d3d14:
    // 0x1d3d14: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1D3D14u;
    {
        const bool branch_taken_0x1d3d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d14) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3D1Cu;
label_1d3d1c:
    // 0x1d3d1c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D3D1Cu;
    SET_GPR_U32(ctx, 31, 0x1D3D24u);
    ctx->pc = 0x1D3D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D1Cu;
    // 0x1d3d20: 0x8fb100ac  lw          $s1, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D3D1Cu, 0x1D3D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D24u;
label_1d3d24:
    // 0x1d3d24: 0x27b0009c  addiu       $s0, $sp, 0x9C
    ctx->pc = 0x1d3d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d3d28: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x1d3d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x1d3d2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d3d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d3d30: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1d3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d3d34: 0xafb100a8  sw          $s1, 0xA8($sp)
    ctx->pc = 0x1d3d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
    // 0x1d3d38: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3D38u;
    {
        const bool branch_taken_0x1d3d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D38u;
        // 0x1d3d3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d38) {
            ctx->pc = 0x1D3D5Cu;
            goto label_1d3d5c;
        }
    }
    ctx->pc = 0x1D3D40u;
label_1d3d40:
    // 0x1d3d40: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d3d40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3d44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3d48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3d4c: 0x0  nop
    ctx->pc = 0x1d3d4cu;
    // NOP
    // 0x1d3d50: 0x0  nop
    ctx->pc = 0x1d3d50u;
    // NOP
    // 0x1d3d54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3D54u;
    {
        const bool branch_taken_0x1d3d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d54) {
            ctx->pc = 0x1D3D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3d40;
        }
    }
    ctx->pc = 0x1D3D5Cu;
label_1d3d5c:
    // 0x1d3d5c: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1d3d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d3d60: 0xc0751a8  jal         func_1D46A0
    ctx->pc = 0x1D3D60u;
    SET_GPR_U32(ctx, 31, 0x1D3D68u);
    ctx->pc = 0x1D3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D60u;
    // 0x1d3d64: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46A0u, 0x1D3D60u, 0x1D3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D68u;
label_1d3d68:
    // 0x1d3d68: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1d3d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d3d6c: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D3D6Cu;
    {
        const bool branch_taken_0x1d3d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d6c) {
            ctx->pc = 0x1D3DD8u;
            goto label_1d3dd8;
        }
    }
    ctx->pc = 0x1D3D74u;
    // 0x1d3d74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d3d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3d78: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D3D78u;
    {
        const bool branch_taken_0x1d3d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d78) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3D80u;
    // 0x1d3d80: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3d84: 0x8c69a894  lw          $t1, -0x576C($v1)
    ctx->pc = 0x1d3d84u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3d88: 0x1120002b  beqz        $t1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D3D88u;
    {
        const bool branch_taken_0x1d3d88 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d88) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3D90u;
    // 0x1d3d90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3d94: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d3d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d3d98: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1d3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1d3d9c: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x1d3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x1d3da0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1d3da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d3da4: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x1d3da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d3da8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d3da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3dac: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1d3dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1d3db0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d3db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d3db4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3db8: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x1d3db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x1d3dbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3dc0: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d3dc4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3dc8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D3DC8u;
    SET_GPR_U32(ctx, 31, 0x1D3DD0u);
    ctx->pc = 0x1D3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DC8u;
    // 0x1d3dcc: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D3DC8u, 0x1D3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DD0u;
label_1d3dd0:
    // 0x1d3dd0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1D3DD0u;
    {
        const bool branch_taken_0x1d3dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3dd0) {
            ctx->pc = 0x1D3D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3d14;
        }
    }
    ctx->pc = 0x1D3DD8u;
label_1d3dd8:
    // 0x1d3dd8: 0xc074f94  jal         func_1D3E50
    ctx->pc = 0x1D3DD8u;
    SET_GPR_U32(ctx, 31, 0x1D3DE0u);
    ctx->pc = 0x1D3DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DD8u;
    // 0x1d3ddc: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E50u, 0x1D3DD8u, 0x1D3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DE0u;
label_1d3de0:
    // 0x1d3de0: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1D3DE0u;
    {
        const bool branch_taken_0x1d3de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3de0) {
            ctx->pc = 0x1D3D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3d14;
        }
    }
    ctx->pc = 0x1D3DE8u;
label_1d3de8:
    // 0x1d3de8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3dec: 0x8c69a894  lw          $t1, -0x576C($v1)
    ctx->pc = 0x1d3decu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3df0: 0x11200011  beqz        $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3DF0u;
    {
        const bool branch_taken_0x1d3df0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3df0) {
            ctx->pc = 0x1D3E38u;
            goto label_1d3e38;
        }
    }
    ctx->pc = 0x1D3DF8u;
    // 0x1d3df8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3dfc: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d3dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d3e00: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1d3e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1d3e04: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x1d3e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x1d3e08: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1d3e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d3e0c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d3e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3e10: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1d3e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1d3e14: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1d3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d3e18: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d3e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3e20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3e24: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d3e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d3e28: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x1d3e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x1d3e2c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3e30: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1D3E30u;
    SET_GPR_U32(ctx, 31, 0x1D3E38u);
    ctx->pc = 0x1D3E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E30u;
    // 0x1d3e34: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1D3E30u, 0x1D3E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E38u;
label_1d3e38:
    // 0x1d3e38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d3e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3e3c:
    // 0x1d3e3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3e40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3e44: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E44u;
        // 0x1d3e48: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3E4Cu;
    // 0x1d3e4c: 0x0  nop
    ctx->pc = 0x1d3e4cu;
    // NOP
    ctx->pc = 0x1d3e50u;
}
