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

// Function: sub_00328BB0
// Address: 0x328bb0 - 0x328dd0
void sub_00328BB0_0x328bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328BB0_0x328bb0");
#endif

    switch (ctx->pc) {
        case 0x328be4u: goto label_328be4;
        case 0x328bf0u: goto label_328bf0;
        case 0x328bfcu: goto label_328bfc;
        case 0x328c04u: goto label_328c04;
        case 0x328c1cu: goto label_328c1c;
        case 0x328c3cu: goto label_328c3c;
        case 0x328c48u: goto label_328c48;
        case 0x328c6cu: goto label_328c6c;
        case 0x328cb0u: goto label_328cb0;
        case 0x328cdcu: goto label_328cdc;
        case 0x328d14u: goto label_328d14;
        case 0x328d24u: goto label_328d24;
        case 0x328d34u: goto label_328d34;
        case 0x328d60u: goto label_328d60;
        case 0x328d74u: goto label_328d74;
        case 0x328d88u: goto label_328d88;
        case 0x328d98u: goto label_328d98;
        case 0x328da0u: goto label_328da0;
        default: break;
    }

    ctx->pc = 0x328bb0u;

    // 0x328bb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x328bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x328bb4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x328bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x328bb8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x328bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x328bbc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x328bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x328bc0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x328bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x328bc4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x328bc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328bc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x328bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x328bcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x328bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x328bd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x328bd4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x328bd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x328bd8: 0x8c91004c  lw          $s1, 0x4C($a0)
    ctx->pc = 0x328bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x328bdc: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x328BDCu;
    SET_GPR_U32(ctx, 31, 0x328BE4u);
    ctx->pc = 0x328BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BDCu;
    // 0x328be0: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x328BDCu, 0x328BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328BE4u;
label_328be4:
    // 0x328be4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x328be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x328be8: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x328BE8u;
    SET_GPR_U32(ctx, 31, 0x328BF0u);
    ctx->pc = 0x328BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BE8u;
    // 0x328bec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x328BE8u, 0x328BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328BF0u;
label_328bf0:
    // 0x328bf0: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x328bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x328bf4: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x328BF4u;
    SET_GPR_U32(ctx, 31, 0x328BFCu);
    ctx->pc = 0x328BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BF4u;
    // 0x328bf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x328BF4u, 0x328BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328BFCu;
label_328bfc:
    // 0x328bfc: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x328BFCu;
    SET_GPR_U32(ctx, 31, 0x328C04u);
    ctx->pc = 0x328C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BFCu;
    // 0x328c00: 0x93a4008f  lbu         $a0, 0x8F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x328BFCu, 0x328C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C04u;
label_328c04:
    // 0x328c04: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x328c04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x328c08: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x328c08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x328c0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x328c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x328c10: 0xc44c1858  lwc1        $f12, 0x1858($v0)
    ctx->pc = 0x328c10u;
    { uint32_t bits = FAST_READ32(0x571858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x328c14: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x328C14u;
    SET_GPR_U32(ctx, 31, 0x328C1Cu);
    ctx->pc = 0x328C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C14u;
    // 0x328c18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x328C14u, 0x328C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C1Cu;
label_328c1c:
    // 0x328c1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x328c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x328c20: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x328c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x328c24: 0x90501d76  lbu         $s0, 0x1D76($v0)
    ctx->pc = 0x328c24u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x571D76u));
    // 0x328c28: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x328c28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x328c2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c30: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x328c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x328c34: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x328C34u;
    SET_GPR_U32(ctx, 31, 0x328C3Cu);
    ctx->pc = 0x328C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C34u;
    // 0x328c38: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x328C34u, 0x328C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C3Cu;
label_328c3c:
    // 0x328c3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c40: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x328C40u;
    SET_GPR_U32(ctx, 31, 0x328C48u);
    ctx->pc = 0x328C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C40u;
    // 0x328c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x328C40u, 0x328C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C48u;
label_328c48:
    // 0x328c48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x328c48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328c4c: 0x0  nop
    ctx->pc = 0x328c4cu;
    // NOP
    // 0x328c50: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x328c50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328c54: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328C54u;
    {
        const bool branch_taken_0x328c54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C54u;
        // 0x328c58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328c54) {
            ctx->pc = 0x328C60u;
            goto label_328c60;
        }
    }
    ctx->pc = 0x328C5Cu;
    // 0x328c5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328c60:
    // 0x328c60: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x328c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x328c64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328C64u;
    SET_GPR_U32(ctx, 31, 0x328C6Cu);
    ctx->pc = 0x328C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C64u;
    // 0x328c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328C64u, 0x328C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C6Cu;
label_328c6c:
    // 0x328c6c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x328c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x328c70: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x328c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x328c74: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328c74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328c78: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x328C78u;
    {
        const bool branch_taken_0x328c78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x328c78) {
            ctx->pc = 0x328CA4u;
            goto label_328ca4;
        }
    }
    ctx->pc = 0x328C80u;
    // 0x328c80: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x328c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x328c84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x328c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x328c88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x328c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x328c8c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x328c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x328c90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x328c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x328c94: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x328c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x328c98: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x328c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x328c9c: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x328c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x328ca0: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x328ca0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_328ca4:
    // 0x328ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328CA8u;
    SET_GPR_U32(ctx, 31, 0x328CB0u);
    ctx->pc = 0x328CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CA8u;
    // 0x328cac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328CA8u, 0x328CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CB0u;
label_328cb0:
    // 0x328cb0: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x328cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
    // 0x328cb4: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x328cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328cbc: 0x0  nop
    ctx->pc = 0x328cbcu;
    // NOP
    // 0x328cc0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x328cc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328cc4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328CC4u;
    {
        const bool branch_taken_0x328cc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328CC4u;
        // 0x328cc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328cc4) {
            ctx->pc = 0x328CD0u;
            goto label_328cd0;
        }
    }
    ctx->pc = 0x328CCCu;
    // 0x328ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328cd0:
    // 0x328cd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328cd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328CD4u;
    SET_GPR_U32(ctx, 31, 0x328CDCu);
    ctx->pc = 0x328CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328CD4u;
    // 0x328cd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328CD4u, 0x328CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328CDCu;
label_328cdc:
    // 0x328cdc: 0x93a3008f  lbu         $v1, 0x8F($sp)
    ctx->pc = 0x328cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x328ce0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x328ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x328ce4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x328CE4u;
    {
        const bool branch_taken_0x328ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x328ce4) {
            ctx->pc = 0x328CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328CE4u;
            // 0x328ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328CF8u;
            goto label_328cf8;
        }
    }
    ctx->pc = 0x328CECu;
    // 0x328cec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x328cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x328cf0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x328cf0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x328cf4: 0x2010  mfhi        $a0
    ctx->pc = 0x328cf4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_328cf8:
    // 0x328cf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x328cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x328cfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x328cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x328d00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x328d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x328d04: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x328d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x328d08: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x328d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x328d0c: 0xc29ae14  jal         func_A6B850
    ctx->pc = 0x328D0Cu;
    SET_GPR_U32(ctx, 31, 0x328D14u);
    ctx->pc = 0x328D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D0Cu;
    // 0x328d10: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA6B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA6B850u, 0x328D0Cu, 0x328D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D14u;
label_328d14:
    // 0x328d14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x328d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x328d18: 0x24053000  addiu       $a1, $zero, 0x3000
    ctx->pc = 0x328d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x328d1c: 0xc0c9550  jal         func_325540
    ctx->pc = 0x328D1Cu;
    SET_GPR_U32(ctx, 31, 0x328D24u);
    ctx->pc = 0x328D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D1Cu;
    // 0x328d20: 0x3406d000  ori         $a2, $zero, 0xD000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)53248);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x328D1Cu, 0x328D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D24u;
label_328d24:
    // 0x328d24: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x328d24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x328d28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328D2Cu;
    SET_GPR_U32(ctx, 31, 0x328D34u);
    ctx->pc = 0x328D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D2Cu;
    // 0x328d30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328D2Cu, 0x328D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D34u;
label_328d34:
    // 0x328d34: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x328d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
    // 0x328d38: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x328d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328d40: 0x0  nop
    ctx->pc = 0x328d40u;
    // NOP
    // 0x328d44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x328d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328d48: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x328D48u;
    {
        const bool branch_taken_0x328d48 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x328D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328D48u;
        // 0x328d4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328d48) {
            ctx->pc = 0x328D54u;
            goto label_328d54;
        }
    }
    ctx->pc = 0x328D50u;
    // 0x328d50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328d54:
    // 0x328d54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328D58u;
    SET_GPR_U32(ctx, 31, 0x328D60u);
    ctx->pc = 0x328D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D58u;
    // 0x328d5c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328D58u, 0x328D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D60u;
label_328d60:
    // 0x328d60: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x328d60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x328d64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d68: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x328d68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328d6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328D6Cu;
    SET_GPR_U32(ctx, 31, 0x328D74u);
    ctx->pc = 0x328D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D6Cu;
    // 0x328d70: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328D6Cu, 0x328D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D74u;
label_328d74:
    // 0x328d74: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x328d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x328d78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d7c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328d7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328d80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328D80u;
    SET_GPR_U32(ctx, 31, 0x328D88u);
    ctx->pc = 0x328D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D80u;
    // 0x328d84: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328D80u, 0x328D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D88u;
label_328d88:
    // 0x328d88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x328d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d8c: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x328d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x328d90: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x328D90u;
    SET_GPR_U32(ctx, 31, 0x328D98u);
    ctx->pc = 0x328D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D90u;
    // 0x328d94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x328D90u, 0x328D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D98u;
label_328d98:
    // 0x328d98: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x328D98u;
    SET_GPR_U32(ctx, 31, 0x328DA0u);
    ctx->pc = 0x328D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D98u;
    // 0x328d9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x328D98u, 0x328DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328DA0u;
label_328da0:
    // 0x328da0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x328da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x328da4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x328da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x328da8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x328da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x328dac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328db0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x328db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x328db4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x328db4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x328db8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x328db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328dbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x328dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x328DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328DC0u;
        // 0x328dc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328DC8u;
    // 0x328dc8: 0x0  nop
    ctx->pc = 0x328dc8u;
    // NOP
    // 0x328dcc: 0x0  nop
    ctx->pc = 0x328dccu;
    // NOP
    ctx->pc = 0x328dd0u;
}
