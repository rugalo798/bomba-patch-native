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

// Function: sub_001C0B78
// Address: 0x1c0b78 - 0x1c0c58
void sub_001C0B78_0x1c0b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0B78_0x1c0b78");
#endif

    switch (ctx->pc) {
        case 0x1c0ba0u: goto label_1c0ba0;
        case 0x1c0bd0u: goto label_1c0bd0;
        case 0x1c0c44u: goto label_1c0c44;
        default: break;
    }

    ctx->pc = 0x1c0b78u;

    // 0x1c0b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0b7c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1c0b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1c0b80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0b84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0b8c: 0x245198e0  addiu       $s1, $v0, -0x6720
    ctx->pc = 0x1c0b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
    // 0x1c0b90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1c0b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0b98: 0xc041698  jal         func_105A60
    ctx->pc = 0x1C0B98u;
    SET_GPR_U32(ctx, 31, 0x1C0BA0u);
    ctx->pc = 0x1C0B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B98u;
    // 0x1c0b9c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105A60u, 0x1C0B98u, 0x1C0BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BA0u;
label_1c0ba0:
    // 0x1c0ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ba4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1c0ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0ba8: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0BA8u;
    {
        const bool branch_taken_0x1c0ba8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0ba8) {
            ctx->pc = 0x1C0BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0BA8u;
            // 0x1c0bac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0BC0u;
            goto label_1c0bc0;
        }
    }
    ctx->pc = 0x1C0BB0u;
    // 0x1c0bb0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c0bb4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0BB4u;
    {
        const bool branch_taken_0x1c0bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0bb4) {
            ctx->pc = 0x1C0BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0BB4u;
            // 0x1c0bb8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0BBCu;
            goto label_1c0bbc;
        }
    }
    ctx->pc = 0x1C0BBCu;
label_1c0bbc:
    // 0x1c0bbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0bbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0bc0:
    // 0x1c0bc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0bc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0bc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BC8u;
        // 0x1c0bcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0BD0u;
label_1c0bd0:
    // 0x1c0bd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c0bd4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1c0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1c0bd8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1c0bd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bdc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c0bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0be0: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x1c0be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x1c0be4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c0be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0be8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0bec: 0x240c0208  addiu       $t4, $zero, 0x208
    ctx->pc = 0x1c0becu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x1c0bf0: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x1c0bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1c0bf4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c0bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c0bf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1c0bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1c0bfc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c0bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1c0c00: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x1c0c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x1c0c04: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x1c0c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x1c0c08: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x1c0c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x1c0c0c: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x1c0c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x1c0c10: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x1c0c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x1c0c14: 0xe7ac0078  swc1        $f12, 0x78($sp)
    ctx->pc = 0x1c0c14u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1c0c18: 0xe7ad007c  swc1        $f13, 0x7C($sp)
    ctx->pc = 0x1c0c18u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1c0c1c: 0xe7ae0080  swc1        $f14, 0x80($sp)
    ctx->pc = 0x1c0c1cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1c0c20: 0xe7af0084  swc1        $f15, 0x84($sp)
    ctx->pc = 0x1c0c20u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1c0c24: 0xe7b00088  swc1        $f16, 0x88($sp)
    ctx->pc = 0x1c0c24u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1c0c28: 0xe7b1008c  swc1        $f17, 0x8C($sp)
    ctx->pc = 0x1c0c28u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1c0c2c: 0xe7b20090  swc1        $f18, 0x90($sp)
    ctx->pc = 0x1c0c2cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1c0c30: 0xe7b30094  swc1        $f19, 0x94($sp)
    ctx->pc = 0x1c0c30u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1c0c34: 0xa7ac000c  sh          $t4, 0xC($sp)
    ctx->pc = 0x1c0c34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 12));
    // 0x1c0c38: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c0c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1c0c3c: 0xc070804  jal         func_1C2010
    ctx->pc = 0x1C0C3Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C44u);
    ctx->pc = 0x1C0C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C3Cu;
    // 0x1c0c40: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2010u, 0x1C0C3Cu, 0x1C0C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C44u;
label_1c0c44:
    // 0x1c0c44: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c0c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0c48: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c0c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c0c4c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c0c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c0c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C50u;
        // 0x1c0c54: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0C58u;
}
