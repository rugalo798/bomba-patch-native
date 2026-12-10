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

// Function: sub_001DAF20
// Address: 0x1daf20 - 0x1db1a0
void sub_001DAF20_0x1daf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAF20_0x1daf20");
#endif

    switch (ctx->pc) {
        case 0x1daf48u: goto label_1daf48;
        case 0x1daf5cu: goto label_1daf5c;
        case 0x1daf64u: goto label_1daf64;
        case 0x1daf74u: goto label_1daf74;
        case 0x1dafa8u: goto label_1dafa8;
        case 0x1dafb0u: goto label_1dafb0;
        case 0x1dafc4u: goto label_1dafc4;
        case 0x1dafccu: goto label_1dafcc;
        case 0x1dafd4u: goto label_1dafd4;
        case 0x1dafdcu: goto label_1dafdc;
        case 0x1dafe8u: goto label_1dafe8;
        case 0x1daff8u: goto label_1daff8;
        case 0x1db00cu: goto label_1db00c;
        case 0x1db058u: goto label_1db058;
        case 0x1db068u: goto label_1db068;
        case 0x1db07cu: goto label_1db07c;
        case 0x1db088u: goto label_1db088;
        case 0x1db090u: goto label_1db090;
        case 0x1db0c4u: goto label_1db0c4;
        case 0x1db0ccu: goto label_1db0cc;
        case 0x1db0e4u: goto label_1db0e4;
        case 0x1db0f0u: goto label_1db0f0;
        case 0x1db120u: goto label_1db120;
        case 0x1db144u: goto label_1db144;
        case 0x1db14cu: goto label_1db14c;
        case 0x1db154u: goto label_1db154;
        case 0x1db160u: goto label_1db160;
        case 0x1db170u: goto label_1db170;
        case 0x1db184u: goto label_1db184;
        default: break;
    }

    ctx->pc = 0x1daf20u;

label_1daf20:
    // 0x1daf20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1daf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1daf24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1daf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1daf28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1daf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1daf2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1daf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1daf30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1daf30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1daf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1daf38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1daf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1daf3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1daf3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf40: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1DAF40u;
    SET_GPR_U32(ctx, 31, 0x1DAF48u);
    ctx->pc = 0x1DAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF40u;
    // 0x1daf44: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1DAF40u, 0x1DAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF48u;
label_1daf48:
    // 0x1daf48: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAF48u;
    {
        const bool branch_taken_0x1daf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daf48) {
            ctx->pc = 0x1DAF4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAF48u;
            // 0x1daf4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAF5Cu;
            goto label_1daf5c;
        }
    }
    ctx->pc = 0x1DAF50u;
    // 0x1daf50: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1daf50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1daf54: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DAF54u;
    {
        const bool branch_taken_0x1daf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF54u;
        // 0x1daf58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf54) {
            ctx->pc = 0x1DB00Cu;
            goto label_1db00c;
        }
    }
    ctx->pc = 0x1DAF5Cu;
label_1daf5c:
    // 0x1daf5c: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1DAF5Cu;
    SET_GPR_U32(ctx, 31, 0x1DAF64u);
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1DAF5Cu, 0x1DAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF64u;
label_1daf64:
    // 0x1daf64: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DAF64u;
    {
        const bool branch_taken_0x1daf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF64u;
        // 0x1daf68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf64) {
            ctx->pc = 0x1DAFDCu;
            goto label_1dafdc;
        }
    }
    ctx->pc = 0x1DAF6Cu;
    // 0x1daf6c: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DAF6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAF74u);
    ctx->pc = 0x1DAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF6Cu;
    // 0x1daf70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DAF6Cu, 0x1DAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF74u;
label_1daf74:
    // 0x1daf74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1daf78: 0x8c42a870  lw          $v0, -0x5790($v0)
    ctx->pc = 0x1daf78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A870u));
    // 0x1daf7c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DAF7Cu;
    {
        const bool branch_taken_0x1daf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daf7c) {
            ctx->pc = 0x1DAFE8u;
            goto label_1dafe8;
        }
    }
    ctx->pc = 0x1DAF84u;
    // 0x1daf84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1daf88: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1daf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1daf8c: 0x8c42a874  lw          $v0, -0x578C($v0)
    ctx->pc = 0x1daf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A874u));
    // 0x1daf90: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAF90u;
    {
        const bool branch_taken_0x1daf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1daf90) {
            ctx->pc = 0x1DAFB0u;
            goto label_1dafb0;
        }
    }
    ctx->pc = 0x1DAF98u;
    // 0x1daf98: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAF98u;
    {
        const bool branch_taken_0x1daf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daf98) {
            ctx->pc = 0x1DAF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAF98u;
            // 0x1daf9c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAFA8u;
            goto label_1dafa8;
        }
    }
    ctx->pc = 0x1DAFA0u;
    // 0x1dafa0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DAFA0u;
    {
        const bool branch_taken_0x1dafa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFA0u;
        // 0x1dafa4: 0x3c020051  lui         $v0, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafa0) {
            ctx->pc = 0x1DAFCCu;
            goto label_1dafcc;
        }
    }
    ctx->pc = 0x1DAFA8u;
label_1dafa8:
    // 0x1dafa8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DAFA8u;
    {
        const bool branch_taken_0x1dafa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFA8u;
        // 0x1dafac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafa8) {
            ctx->pc = 0x1DAFD4u;
            goto label_1dafd4;
        }
    }
    ctx->pc = 0x1DAFB0u;
label_1dafb0:
    // 0x1dafb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dafb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dafb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dafb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafb8: 0x8c45a880  lw          $a1, -0x5780($v0)
    ctx->pc = 0x1dafb8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A880u));
    // 0x1dafbc: 0xc076bc8  jal         func_1DAF20
    ctx->pc = 0x1DAFBCu;
    SET_GPR_U32(ctx, 31, 0x1DAFC4u);
    ctx->pc = 0x1DAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFBCu;
    // 0x1dafc0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAF20u;
    goto label_1daf20;
    ctx->pc = 0x1DAFC4u;
label_1dafc4:
    // 0x1dafc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAFC4u;
    {
        const bool branch_taken_0x1dafc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFC4u;
        // 0x1dafc8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafc4) {
            ctx->pc = 0x1DAFD4u;
            goto label_1dafd4;
        }
    }
    ctx->pc = 0x1DAFCCu;
label_1dafcc:
    // 0x1dafcc: 0x9042a87c  lbu         $v0, -0x5784($v0)
    ctx->pc = 0x1dafccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
    // 0x1dafd0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1dafd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1dafd4:
    // 0x1dafd4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DAFD4u;
    {
        const bool branch_taken_0x1dafd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFD4u;
        // 0x1dafd8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafd4) {
            ctx->pc = 0x1DB010u;
            goto label_1db010;
        }
    }
    ctx->pc = 0x1DAFDCu;
label_1dafdc:
    // 0x1dafdc: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1dafdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dafe0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DAFE0u;
    {
        const bool branch_taken_0x1dafe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFE0u;
        // 0x1dafe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafe0) {
            ctx->pc = 0x1DB00Cu;
            goto label_1db00c;
        }
    }
    ctx->pc = 0x1DAFE8u;
label_1dafe8:
    // 0x1dafe8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dafe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dafec: 0x8c45a878  lw          $a1, -0x5788($v0)
    ctx->pc = 0x1dafecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A878u));
    // 0x1daff0: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1DAFF0u;
    SET_GPR_U32(ctx, 31, 0x1DAFF8u);
    ctx->pc = 0x1DAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFF0u;
    // 0x1daff4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1DAFF0u, 0x1DAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFF8u;
label_1daff8:
    // 0x1daff8: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x1daff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1daffc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db000: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1db000u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db004: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1DB004u;
    {
        const bool branch_taken_0x1db004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB004u;
        // 0x1db008: 0x9042a87c  lbu         $v0, -0x5784($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db004) {
            ctx->pc = 0x1DAFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dafd4;
        }
    }
    ctx->pc = 0x1DB00Cu;
label_1db00c:
    // 0x1db00c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1db00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1db010:
    // 0x1db010: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db014: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db01c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db020: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB020u;
        // 0x1db024: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB028u;
    // 0x1db028: 0x0  nop
    ctx->pc = 0x1db028u;
    // NOP
    // 0x1db02c: 0x0  nop
    ctx->pc = 0x1db02cu;
    // NOP
    // 0x1db030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1db030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1db034: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1db034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1db038: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db03c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1db040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db044: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db04c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1db04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db050: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1DB050u;
    SET_GPR_U32(ctx, 31, 0x1DB058u);
    ctx->pc = 0x1DB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB050u;
    // 0x1db054: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1DB050u, 0x1DB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB058u;
label_1db058:
    // 0x1db058: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB058u;
    {
        const bool branch_taken_0x1db058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB058u;
        // 0x1db05c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db058) {
            ctx->pc = 0x1DB07Cu;
            goto label_1db07c;
        }
    }
    ctx->pc = 0x1DB060u;
    // 0x1db060: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1DB060u;
    SET_GPR_U32(ctx, 31, 0x1DB068u);
    ctx->pc = 0x1DB064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB060u;
    // 0x1db064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1DB060u, 0x1DB068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB068u;
label_1db068:
    // 0x1db068: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB068u;
    {
        const bool branch_taken_0x1db068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db068) {
            ctx->pc = 0x1DB06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB068u;
            // 0x1db06c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB088u;
            goto label_1db088;
        }
    }
    ctx->pc = 0x1DB070u;
    // 0x1db070: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1db070u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db074: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1DB074u;
    {
        const bool branch_taken_0x1db074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB074u;
        // 0x1db078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db074) {
            ctx->pc = 0x1DB184u;
            goto label_1db184;
        }
    }
    ctx->pc = 0x1DB07Cu;
label_1db07c:
    // 0x1db07c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1db07cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db080: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1DB080u;
    {
        const bool branch_taken_0x1db080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB080u;
        // 0x1db084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db080) {
            ctx->pc = 0x1DB184u;
            goto label_1db184;
        }
    }
    ctx->pc = 0x1DB088u;
label_1db088:
    // 0x1db088: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DB088u;
    SET_GPR_U32(ctx, 31, 0x1DB090u);
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DB088u, 0x1DB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB090u;
label_1db090:
    // 0x1db090: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db094: 0x8c42a870  lw          $v0, -0x5790($v0)
    ctx->pc = 0x1db094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A870u));
    // 0x1db098: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DB098u;
    {
        const bool branch_taken_0x1db098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db098) {
            ctx->pc = 0x1DB160u;
            goto label_1db160;
        }
    }
    ctx->pc = 0x1DB0A0u;
    // 0x1db0a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db0a4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1db0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1db0a8: 0x8c42a874  lw          $v0, -0x578C($v0)
    ctx->pc = 0x1db0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A874u));
    // 0x1db0ac: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB0ACu;
    {
        const bool branch_taken_0x1db0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1db0ac) {
            ctx->pc = 0x1DB0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB0ACu;
            // 0x1db0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB0CCu;
            goto label_1db0cc;
        }
    }
    ctx->pc = 0x1DB0B4u;
    // 0x1db0b4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB0B4u;
    {
        const bool branch_taken_0x1db0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db0b4) {
            ctx->pc = 0x1DB0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB0B4u;
            // 0x1db0b8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB0C4u;
            goto label_1db0c4;
        }
    }
    ctx->pc = 0x1DB0BCu;
    // 0x1db0bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1DB0BCu;
    {
        const bool branch_taken_0x1db0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB0BCu;
        // 0x1db0c0: 0x3c020051  lui         $v0, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db0bc) {
            ctx->pc = 0x1DB14Cu;
            goto label_1db14c;
        }
    }
    ctx->pc = 0x1DB0C4u;
label_1db0c4:
    // 0x1db0c4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1DB0C4u;
    {
        const bool branch_taken_0x1db0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB0C4u;
        // 0x1db0c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db0c4) {
            ctx->pc = 0x1DB154u;
            goto label_1db154;
        }
    }
    ctx->pc = 0x1DB0CCu;
label_1db0cc:
    // 0x1db0cc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db0d0: 0x9050a87c  lbu         $s0, -0x5784($v0)
    ctx->pc = 0x1db0d0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1db0d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db0d8: 0x8c46a880  lw          $a2, -0x5780($v0)
    ctx->pc = 0x1db0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A880u));
    // 0x1db0dc: 0xc0757c8  jal         func_1D5F20
    ctx->pc = 0x1DB0DCu;
    SET_GPR_U32(ctx, 31, 0x1DB0E4u);
    ctx->pc = 0x1DB0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0DCu;
    // 0x1db0e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F20u, 0x1DB0DCu, 0x1DB0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0E4u;
label_1db0e4:
    // 0x1db0e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1db0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db0e8: 0xc076128  jal         func_1D84A0
    ctx->pc = 0x1DB0E8u;
    SET_GPR_U32(ctx, 31, 0x1DB0F0u);
    ctx->pc = 0x1DB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0E8u;
    // 0x1db0ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D84A0u, 0x1DB0E8u, 0x1DB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0F0u;
label_1db0f0:
    // 0x1db0f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db0f4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1db0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1db0f8: 0xc441a8f0  lwc1        $f1, -0x5710($v0)
    ctx->pc = 0x1db0f8u;
    { uint32_t bits = FAST_READ32(0x50A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db0fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1db0fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db100: 0x0  nop
    ctx->pc = 0x1db100u;
    // NOP
    // 0x1db104: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1db104u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db108: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB108u;
    {
        const bool branch_taken_0x1db108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1db108) {
            ctx->pc = 0x1DB10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB108u;
            // 0x1db10c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB120u;
            goto label_1db120;
        }
    }
    ctx->pc = 0x1DB110u;
    // 0x1db110: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1db110u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1db114: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1db114u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1db118: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB118u;
    {
        const bool branch_taken_0x1db118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB118u;
        // 0x1db11c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db118) {
            ctx->pc = 0x1DB138u;
            goto label_1db138;
        }
    }
    ctx->pc = 0x1DB120u;
label_1db120:
    // 0x1db120: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1db120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1db124: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1db124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1db128: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1db128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1db12c: 0x0  nop
    ctx->pc = 0x1db12cu;
    // NOP
    // 0x1db130: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1db130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1db134: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1db134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1db138:
    // 0x1db138: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x1db138u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db13c: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1DB13Cu;
    SET_GPR_U32(ctx, 31, 0x1DB144u);
    ctx->pc = 0x1DB140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB13Cu;
    // 0x1db140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1DB13Cu, 0x1DB144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB144u;
label_1db144:
    // 0x1db144: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DB144u;
    {
        const bool branch_taken_0x1db144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB144u;
        // 0x1db148: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db144) {
            ctx->pc = 0x1DB158u;
            goto label_1db158;
        }
    }
    ctx->pc = 0x1DB14Cu;
label_1db14c:
    // 0x1db14c: 0x9050a87c  lbu         $s0, -0x5784($v0)
    ctx->pc = 0x1db14cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
    // 0x1db150: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1db150u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_1db154:
    // 0x1db154: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1db154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1db158:
    // 0x1db158: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DB158u;
    {
        const bool branch_taken_0x1db158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB158u;
        // 0x1db15c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db158) {
            ctx->pc = 0x1DB188u;
            goto label_1db188;
        }
    }
    ctx->pc = 0x1DB160u;
label_1db160:
    // 0x1db160: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db164: 0x8c45a878  lw          $a1, -0x5788($v0)
    ctx->pc = 0x1db164u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A878u));
    // 0x1db168: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1DB168u;
    SET_GPR_U32(ctx, 31, 0x1DB170u);
    ctx->pc = 0x1DB16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB168u;
    // 0x1db16c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1DB168u, 0x1DB170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB170u;
label_1db170:
    // 0x1db170: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x1db170u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1db174: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db178: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x1db178u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db17c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1DB17Cu;
    {
        const bool branch_taken_0x1db17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB17Cu;
        // 0x1db180: 0x9050a87c  lbu         $s0, -0x5784($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db17c) {
            ctx->pc = 0x1DB154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db154;
        }
    }
    ctx->pc = 0x1DB184u;
label_1db184:
    // 0x1db184: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1db184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1db188:
    // 0x1db188: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db18c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db198: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB198u;
        // 0x1db19c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB1A0u;
}
