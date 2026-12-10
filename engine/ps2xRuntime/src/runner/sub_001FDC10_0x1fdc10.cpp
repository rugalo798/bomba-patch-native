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

// Function: sub_001FDC10
// Address: 0x1fdc10 - 0x1fdd10
void sub_001FDC10_0x1fdc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDC10_0x1fdc10");
#endif

    switch (ctx->pc) {
        case 0x1fdc30u: goto label_1fdc30;
        case 0x1fdc94u: goto label_1fdc94;
        default: break;
    }

    ctx->pc = 0x1fdc10u;

    // 0x1fdc10: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x1fdc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x1fdc14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fdc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc18: 0x9084fbd9  lbu         $a0, -0x427($a0)
    ctx->pc = 0x1fdc18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fdc1c: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x1fdc1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1fdc20: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDC20u;
    {
        const bool branch_taken_0x1fdc20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC20u;
        // 0x1fdc24: 0x240303e8  addiu       $v1, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc20) {
            ctx->pc = 0x1FDC30u;
            goto label_1fdc30;
        }
    }
    ctx->pc = 0x1FDC28u;
    // 0x1fdc28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDC28u;
    {
        const bool branch_taken_0x1fdc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC28u;
        // 0x1fdc2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc28) {
            ctx->pc = 0x1FDC34u;
            goto label_1fdc34;
        }
    }
    ctx->pc = 0x1FDC30u;
label_1fdc30:
    // 0x1fdc30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fdc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fdc34:
    // 0x1fdc34: 0x42e3c  dsll32      $a1, $a0, 24
    ctx->pc = 0x1fdc34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1fdc38: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1fdc38u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1fdc3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fdc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdc40: 0x54a40002  bnel        $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDC40u;
    {
        const bool branch_taken_0x1fdc40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc40) {
            ctx->pc = 0x1FDC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC40u;
            // 0x1fdc44: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDC4Cu;
            goto label_1fdc4c;
        }
    }
    ctx->pc = 0x1FDC48u;
    // 0x1fdc48: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fdc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fdc4c:
    // 0x1fdc4c: 0x44e3c  dsll32      $t1, $a0, 24
    ctx->pc = 0x1fdc4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1fdc50: 0x5563c  dsll32      $t2, $a1, 24
    ctx->pc = 0x1fdc50u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) << (32 + 24));
    // 0x1fdc54: 0x94e3f  dsra32      $t1, $t1, 24
    ctx->pc = 0x1fdc54u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 24));
    // 0x1fdc58: 0xa9082a  slt         $at, $a1, $t1
    ctx->pc = 0x1fdc58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1fdc5c: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1FDC5Cu;
    {
        const bool branch_taken_0x1fdc5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC5Cu;
        // 0x1fdc60: 0xa563f  dsra32      $t2, $t2, 24 (Delay Slot)
        SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc5c) {
            ctx->pc = 0x1FDCECu;
            goto label_1fdcec;
        }
    }
    ctx->pc = 0x1FDC64u;
    // 0x1fdc64: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x1fdc64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x1fdc68: 0x8f868190  lw          $a2, -0x7E70($gp)
    ctx->pc = 0x1fdc68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fdc6c: 0x9488fc12  lhu         $t0, -0x3EE($a0)
    ctx->pc = 0x1fdc6cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fdc70: 0x24070354  addiu       $a3, $zero, 0x354
    ctx->pc = 0x1fdc70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fdc74: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1fdc74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1fdc78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fdc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fdc7c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1fdc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1fdc80: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x1fdc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x1fdc84: 0xc481fbdc  lwc1        $f1, -0x424($a0)
    ctx->pc = 0x1fdc84u;
    { uint32_t bits = FAST_READ32(0xC7FBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fdc88: 0x1072018  mult        $a0, $t0, $a3
    ctx->pc = 0x1fdc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1fdc8c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1fdc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1fdc90: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1fdc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1fdc94:
    // 0x1fdc94: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x1fdc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1fdc98: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fdc98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdc9c: 0x0  nop
    ctx->pc = 0x1fdc9cu;
    // NOP
    // 0x1fdca0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fdca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fdca4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1fdca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1fdca8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fdca8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fdcac: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fdcacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fdcb0: 0x0  nop
    ctx->pc = 0x1fdcb0u;
    // NOP
    // 0x1fdcb4: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FDCB4u;
    {
        const bool branch_taken_0x1fdcb4 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1fdcb4) {
            ctx->pc = 0x1FDCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDCB4u;
            // 0x1fdcb8: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDCBCu;
            goto label_1fdcbc;
        }
    }
    ctx->pc = 0x1FDCBCu;
label_1fdcbc:
    // 0x1fdcbc: 0x83082b  sltu        $at, $a0, $v1
    ctx->pc = 0x1fdcbcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fdcc0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDCC0u;
    {
        const bool branch_taken_0x1fdcc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdcc0) {
            ctx->pc = 0x1FDCD4u;
            goto label_1fdcd4;
        }
    }
    ctx->pc = 0x1FDCC8u;
    // 0x1fdcc8: 0xa163c  dsll32      $v0, $t2, 24
    ctx->pc = 0x1fdcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 24));
    // 0x1fdccc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1fdcccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdcd0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1fdcd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1fdcd4:
    // 0x1fdcd4: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x1fdcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1fdcd8: 0x4563c  dsll32      $t2, $a0, 24
    ctx->pc = 0x1fdcd8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1fdcdc: 0xa563f  dsra32      $t2, $t2, 24
    ctx->pc = 0x1fdcdcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 24));
    // 0x1fdce0: 0x149202a  slt         $a0, $t2, $t1
    ctx->pc = 0x1fdce0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1fdce4: 0x1480ffeb  bnez        $a0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FDCE4u;
    {
        const bool branch_taken_0x1fdce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCE4u;
        // 0x1fdce8: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdce4) {
            ctx->pc = 0x1FDC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdc94;
        }
    }
    ctx->pc = 0x1FDCECu;
label_1fdcec:
    // 0x1fdcec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDCECu;
    {
        const bool branch_taken_0x1fdcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdcec) {
            ctx->pc = 0x1FDCF8u;
            goto label_1fdcf8;
        }
    }
    ctx->pc = 0x1FDCF4u;
    // 0x1fdcf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fdcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fdcf8:
    // 0x1fdcf8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fdcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fdcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCFCu;
        // 0x1fdd00: 0xa0622a59  sb          $v0, 0x2A59($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10841), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDD04u;
    // 0x1fdd04: 0x0  nop
    ctx->pc = 0x1fdd04u;
    // NOP
    // 0x1fdd08: 0x0  nop
    ctx->pc = 0x1fdd08u;
    // NOP
    // 0x1fdd0c: 0x0  nop
    ctx->pc = 0x1fdd0cu;
    // NOP
    ctx->pc = 0x1fdd10u;
}
