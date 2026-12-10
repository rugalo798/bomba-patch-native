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

// Function: sub_00160AE0
// Address: 0x160ae0 - 0x160bf0
void sub_00160AE0_0x160ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160AE0_0x160ae0");
#endif

    switch (ctx->pc) {
        case 0x160b28u: goto label_160b28;
        case 0x160b38u: goto label_160b38;
        case 0x160b48u: goto label_160b48;
        case 0x160b54u: goto label_160b54;
        case 0x160b5cu: goto label_160b5c;
        case 0x160b64u: goto label_160b64;
        case 0x160b7cu: goto label_160b7c;
        case 0x160b84u: goto label_160b84;
        case 0x160bccu: goto label_160bcc;
        case 0x160bd8u: goto label_160bd8;
        default: break;
    }

    ctx->pc = 0x160ae0u;

    // 0x160ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160ae4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160ae8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160aec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160af0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x160af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160af4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x160af8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x160af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160afc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x160afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x160b00: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x160b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b04: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x160b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x160b08: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x160b08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b0c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x160b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x160b10: 0x8605003e  lh          $a1, 0x3E($s0)
    ctx->pc = 0x160b10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x160b14: 0x8606003c  lh          $a2, 0x3C($s0)
    ctx->pc = 0x160b14u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x160b18: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x160b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x160b1c: 0x52ac0  sll         $a1, $a1, 11
    ctx->pc = 0x160b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x160b20: 0xc057d22  jal         func_15F488
    ctx->pc = 0x160B20u;
    SET_GPR_U32(ctx, 31, 0x160B28u);
    ctx->pc = 0x160B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B20u;
    // 0x160b24: 0x632c0  sll         $a2, $a2, 11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F488u, 0x160B20u, 0x160B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B28u;
label_160b28:
    // 0x160b28: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x160b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x160b2c: 0x8c657398  lw          $a1, 0x7398($v1)
    ctx->pc = 0x160b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x367398u));
    // 0x160b30: 0xc057b00  jal         func_15EC00
    ctx->pc = 0x160B30u;
    SET_GPR_U32(ctx, 31, 0x160B38u);
    ctx->pc = 0x160B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B30u;
    // 0x160b34: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x160B30u, 0x160B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B38u;
label_160b38:
    // 0x160b38: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x160b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x160b3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b40: 0xc057ae8  jal         func_15EBA0
    ctx->pc = 0x160B40u;
    SET_GPR_U32(ctx, 31, 0x160B48u);
    ctx->pc = 0x160B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B40u;
    // 0x160b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EBA0u, 0x160B40u, 0x160B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B48u;
label_160b48:
    // 0x160b48: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x160b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x160b4c: 0xc057a24  jal         func_15E890
    ctx->pc = 0x160B4Cu;
    SET_GPR_U32(ctx, 31, 0x160B54u);
    ctx->pc = 0x160B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B4Cu;
    // 0x160b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x160B4Cu, 0x160B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B54u;
label_160b54:
    // 0x160b54: 0xc057aa2  jal         func_15EA88
    ctx->pc = 0x160B54u;
    SET_GPR_U32(ctx, 31, 0x160B5Cu);
    ctx->pc = 0x160B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B54u;
    // 0x160b58: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA88u, 0x160B54u, 0x160B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B5Cu;
label_160b5c:
    // 0x160b5c: 0xc0579d6  jal         func_15E758
    ctx->pc = 0x160B5Cu;
    SET_GPR_U32(ctx, 31, 0x160B64u);
    ctx->pc = 0x160B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B5Cu;
    // 0x160b60: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E758u, 0x160B5Cu, 0x160B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B64u;
label_160b64:
    // 0x160b64: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x160b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x160b68: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x160b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b6c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x160b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b70: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x160b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b74: 0xc057972  jal         func_15E5C8
    ctx->pc = 0x160B74u;
    SET_GPR_U32(ctx, 31, 0x160B7Cu);
    ctx->pc = 0x160B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B74u;
    // 0x160b78: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E5C8u, 0x160B74u, 0x160B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B7Cu;
label_160b7c:
    // 0x160b7c: 0xc057a60  jal         func_15E980
    ctx->pc = 0x160B7Cu;
    SET_GPR_U32(ctx, 31, 0x160B84u);
    ctx->pc = 0x160B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B7Cu;
    // 0x160b80: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E980u, 0x160B7Cu, 0x160B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B84u;
label_160b84:
    // 0x160b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b88: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x160b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x160b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160b90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160b90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160b94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160b94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160b98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x160b98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160b9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x160b9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160ba0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x160ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x160ba4: 0x805827a  j           func_1609E8
    ctx->pc = 0x160BA4u;
    ctx->pc = 0x160BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BA4u;
    // 0x160ba8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1609E8u;
    sub_001609E8_0x1609e8(rdram, ctx, runtime); return;
    ctx->pc = 0x160BACu;
    // 0x160bac: 0x0  nop
    ctx->pc = 0x160bacu;
    // NOP
    // 0x160bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160bb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160bb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160bc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160bc4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160BC4u;
    SET_GPR_U32(ctx, 31, 0x160BCCu);
    ctx->pc = 0x160BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BC4u;
    // 0x160bc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160BC4u, 0x160BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BCCu;
label_160bcc:
    // 0x160bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bd0: 0xc0582fc  jal         func_160BF0
    ctx->pc = 0x160BD0u;
    SET_GPR_U32(ctx, 31, 0x160BD8u);
    ctx->pc = 0x160BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BD0u;
    // 0x160bd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160BF0u, 0x160BD0u, 0x160BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BD8u;
label_160bd8:
    // 0x160bd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160bd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160bdc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160bdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160be0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160be4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x160BE4u;
    ctx->pc = 0x160BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BE4u;
    // 0x160be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160BECu;
    // 0x160bec: 0x0  nop
    ctx->pc = 0x160becu;
    // NOP
    ctx->pc = 0x160bf0u;
}
