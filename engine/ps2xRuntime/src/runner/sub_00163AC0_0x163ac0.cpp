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

// Function: sub_00163AC0
// Address: 0x163ac0 - 0x163bf0
void sub_00163AC0_0x163ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163AC0_0x163ac0");
#endif

    switch (ctx->pc) {
        case 0x163b20u: goto label_163b20;
        case 0x163b28u: goto label_163b28;
        case 0x163b34u: goto label_163b34;
        case 0x163b48u: goto label_163b48;
        case 0x163b68u: goto label_163b68;
        case 0x163b70u: goto label_163b70;
        case 0x163b84u: goto label_163b84;
        case 0x163bc4u: goto label_163bc4;
        case 0x163bd4u: goto label_163bd4;
        default: break;
    }

    ctx->pc = 0x163ac0u;

    // 0x163ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163ac4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163ac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163acc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163ad0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ad4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163ad8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x163ad8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163adc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x163ADCu;
    {
        const bool branch_taken_0x163adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x163AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163ADCu;
        // 0x163ae0: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163adc) {
            ctx->pc = 0x163AF4u;
            goto label_163af4;
        }
    }
    ctx->pc = 0x163AE4u;
    // 0x163ae4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x163AE4u;
    {
        const bool branch_taken_0x163ae4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x163ae4) {
            ctx->pc = 0x163AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163AE4u;
            // 0x163ae8: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163AF8u;
            goto label_163af8;
        }
    }
    ctx->pc = 0x163AECu;
    // 0x163aec: 0x641000a  bgez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x163AECu;
    {
        const bool branch_taken_0x163aec = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x163aec) {
            ctx->pc = 0x163B18u;
            goto label_163b18;
        }
    }
    ctx->pc = 0x163AF4u;
label_163af4:
    // 0x163af4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_163af8:
    // 0x163af8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163af8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163afc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163b00: 0x2484b218  addiu       $a0, $a0, -0x4DE8
    ctx->pc = 0x163b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947352));
    // 0x163b04: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163b04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163b08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163b0c: 0x8055a16  j           func_156858
    ctx->pc = 0x163B0Cu;
    ctx->pc = 0x163B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B0Cu;
    // 0x163b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163B14u;
    // 0x163b14: 0x0  nop
    ctx->pc = 0x163b14u;
    // NOP
label_163b18:
    // 0x163b18: 0xc058352  jal         func_160D48
    ctx->pc = 0x163B18u;
    SET_GPR_U32(ctx, 31, 0x163B20u);
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x163B18u, 0x163B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B20u;
label_163b20:
    // 0x163b20: 0xc05549a  jal         func_155268
    ctx->pc = 0x163B20u;
    SET_GPR_U32(ctx, 31, 0x163B28u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x163B20u, 0x163B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B28u;
label_163b28:
    // 0x163b28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b2c: 0xc05c662  jal         func_171988
    ctx->pc = 0x163B2Cu;
    SET_GPR_U32(ctx, 31, 0x163B34u);
    ctx->pc = 0x163B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B2Cu;
    // 0x163b30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171988u, 0x163B2Cu, 0x163B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B34u;
label_163b34:
    // 0x163b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b38: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x163B38u;
    {
        const bool branch_taken_0x163b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x163B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163B38u;
        // 0x163b3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163b38) {
            ctx->pc = 0x163B68u;
            goto label_163b68;
        }
    }
    ctx->pc = 0x163B40u;
    // 0x163b40: 0xc0554a0  jal         func_155280
    ctx->pc = 0x163B40u;
    SET_GPR_U32(ctx, 31, 0x163B48u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x163B40u, 0x163B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B48u;
label_163b48:
    // 0x163b48: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163b4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163b4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163b50: 0x2484b248  addiu       $a0, $a0, -0x4DB8
    ctx->pc = 0x163b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947400));
    // 0x163b54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163b54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163b58: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163b58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163b5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163b60: 0x8055a16  j           func_156858
    ctx->pc = 0x163B60u;
    ctx->pc = 0x163B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B60u;
    // 0x163b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163B68u;
label_163b68:
    // 0x163b68: 0xc05827a  jal         func_1609E8
    ctx->pc = 0x163B68u;
    SET_GPR_U32(ctx, 31, 0x163B70u);
    ctx->pc = 0x1609E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E8u, 0x163B68u, 0x163B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B70u;
label_163b70:
    // 0x163b70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x163b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x163b74: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x163b74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x163b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b7c: 0xc058bfe  jal         func_162FF8
    ctx->pc = 0x163B7Cu;
    SET_GPR_U32(ctx, 31, 0x163B84u);
    ctx->pc = 0x163B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B7Cu;
    // 0x163b80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FF8u, 0x163B7Cu, 0x163B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B84u;
label_163b84:
    // 0x163b84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163b88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163b8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163b8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163b90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163b94: 0x80554a0  j           func_155280
    ctx->pc = 0x163B94u;
    ctx->pc = 0x163B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B94u;
    // 0x163b98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x163B9Cu;
    // 0x163b9c: 0x0  nop
    ctx->pc = 0x163b9cu;
    // NOP
    // 0x163ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163ba4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163ba8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163bb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bb4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163bb8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163bbc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163BBCu;
    SET_GPR_U32(ctx, 31, 0x163BC4u);
    ctx->pc = 0x163BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163BBCu;
    // 0x163bc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163BBCu, 0x163BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163BC4u;
label_163bc4:
    // 0x163bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bcc: 0xc058efc  jal         func_163BF0
    ctx->pc = 0x163BCCu;
    SET_GPR_U32(ctx, 31, 0x163BD4u);
    ctx->pc = 0x163BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163BCCu;
    // 0x163bd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163BF0u, 0x163BCCu, 0x163BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163BD4u;
label_163bd4:
    // 0x163bd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163bd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163bd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163bd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163bdc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163bdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163be0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163be4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x163BE4u;
    ctx->pc = 0x163BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163BE4u;
    // 0x163be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163BECu;
    // 0x163bec: 0x0  nop
    ctx->pc = 0x163becu;
    // NOP
    ctx->pc = 0x163bf0u;
}
