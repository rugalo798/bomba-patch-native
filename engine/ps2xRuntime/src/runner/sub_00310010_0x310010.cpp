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

// Function: sub_00310010
// Address: 0x310010 - 0x3100f0
void sub_00310010_0x310010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310010_0x310010");
#endif

    switch (ctx->pc) {
        case 0x31002cu: goto label_31002c;
        case 0x310038u: goto label_310038;
        case 0x310068u: goto label_310068;
        case 0x31007cu: goto label_31007c;
        case 0x31009cu: goto label_31009c;
        case 0x3100a4u: goto label_3100a4;
        case 0x3100b4u: goto label_3100b4;
        case 0x3100c8u: goto label_3100c8;
        case 0x3100d0u: goto label_3100d0;
        default: break;
    }

    ctx->pc = 0x310010u;

    // 0x310010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x310010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x310014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x310014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x310018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x31001c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310020: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310024: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x310024u;
    SET_GPR_U32(ctx, 31, 0x31002Cu);
    ctx->pc = 0x310028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310024u;
    // 0x310028: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x310024u, 0x31002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31002Cu;
label_31002c:
    // 0x31002c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x31002cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x310030: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x310030u;
    SET_GPR_U32(ctx, 31, 0x310038u);
    ctx->pc = 0x310034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310030u;
    // 0x310034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x310030u, 0x310038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310038u;
label_310038:
    // 0x310038: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x310038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31003c: 0x0  nop
    ctx->pc = 0x31003cu;
    // NOP
    // 0x310040: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x310040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x310044: 0x3c0249c8  lui         $v0, 0x49C8
    ctx->pc = 0x310044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18888 << 16));
    // 0x310048: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31004c: 0x0  nop
    ctx->pc = 0x31004cu;
    // NOP
    // 0x310050: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x310050u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310054: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x310054u;
    {
        const bool branch_taken_0x310054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x310054) {
            ctx->pc = 0x3100A4u;
            goto label_3100a4;
        }
    }
    ctx->pc = 0x31005Cu;
    // 0x31005c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310060: 0xc0bd118  jal         func_2F4460
    ctx->pc = 0x310060u;
    SET_GPR_U32(ctx, 31, 0x310068u);
    ctx->pc = 0x310064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310060u;
    // 0x310064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4460u, 0x310060u, 0x310068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310068u;
label_310068:
    // 0x310068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x310068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31006c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31006cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310070: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x310070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x310074: 0xc0bd548  jal         func_2F5520
    ctx->pc = 0x310074u;
    SET_GPR_U32(ctx, 31, 0x31007Cu);
    ctx->pc = 0x310078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310074u;
    // 0x310078: 0x3c070019  lui         $a3, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5520u, 0x310074u, 0x31007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31007Cu;
label_31007c:
    // 0x31007c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31007Cu;
    {
        const bool branch_taken_0x31007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31007c) {
            ctx->pc = 0x3100A4u;
            goto label_3100a4;
        }
    }
    ctx->pc = 0x310084u;
    // 0x310084: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x310084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x310088: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x310088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x31008c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310090: 0x24a5e140  addiu       $a1, $a1, -0x1EC0
    ctx->pc = 0x310090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959424));
    // 0x310094: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x310094u;
    SET_GPR_U32(ctx, 31, 0x31009Cu);
    ctx->pc = 0x310098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310094u;
    // 0x310098: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x310094u, 0x31009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31009Cu;
label_31009c:
    // 0x31009c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x31009Cu;
    {
        const bool branch_taken_0x31009c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3100A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31009Cu;
        // 0x3100a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31009c) {
            ctx->pc = 0x3100D4u;
            goto label_3100d4;
        }
    }
    ctx->pc = 0x3100A4u;
label_3100a4:
    // 0x3100a4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x3100a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x3100a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3100a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3100ac: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3100ACu;
    SET_GPR_U32(ctx, 31, 0x3100B4u);
    ctx->pc = 0x3100B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100ACu;
    // 0x3100b0: 0x8e300028  lw          $s0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3100ACu, 0x3100B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100B4u;
label_3100b4:
    // 0x3100b4: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x3100b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3100b8: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3100B8u;
    {
        const bool branch_taken_0x3100b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3100b8) {
            ctx->pc = 0x3100BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3100B8u;
            // 0x3100bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3100C8u;
            goto label_3100c8;
        }
    }
    ctx->pc = 0x3100C0u;
    // 0x3100c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3100C0u;
    {
        const bool branch_taken_0x3100c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3100C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100C0u;
        // 0x3100c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3100c0) {
            ctx->pc = 0x3100D4u;
            goto label_3100d4;
        }
    }
    ctx->pc = 0x3100C8u;
label_3100c8:
    // 0x3100c8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3100C8u;
    SET_GPR_U32(ctx, 31, 0x3100D0u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3100C8u, 0x3100D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100D0u;
label_3100d0:
    // 0x3100d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3100d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3100d4:
    // 0x3100d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3100d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3100d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3100d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3100dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3100dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3100e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3100E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3100E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100E0u;
        // 0x3100e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3100E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3100E8u;
    // 0x3100e8: 0x0  nop
    ctx->pc = 0x3100e8u;
    // NOP
    // 0x3100ec: 0x0  nop
    ctx->pc = 0x3100ecu;
    // NOP
    ctx->pc = 0x3100f0u;
}
