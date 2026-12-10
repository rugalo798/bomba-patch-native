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

// Function: sub_002C1760
// Address: 0x2c1760 - 0x2c1800
void sub_002C1760_0x2c1760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1760_0x2c1760");
#endif

    switch (ctx->pc) {
        case 0x2c17a0u: goto label_2c17a0;
        case 0x2c17b4u: goto label_2c17b4;
        case 0x2c17bcu: goto label_2c17bc;
        case 0x2c17d8u: goto label_2c17d8;
        case 0x2c17e0u: goto label_2c17e0;
        case 0x2c17e8u: goto label_2c17e8;
        case 0x2c17f0u: goto label_2c17f0;
        default: break;
    }

    ctx->pc = 0x2c1760u;

    // 0x2c1760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c1760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c1764: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c1764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c1768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c176c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c176cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1770: 0xc44340d0  lwc1        $f3, 0x40D0($v0)
    ctx->pc = 0x2c1770u;
    { uint32_t bits = FAST_READ32(0x3940D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c1774: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c1774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c1778: 0xc44240d4  lwc1        $f2, 0x40D4($v0)
    ctx->pc = 0x2c1778u;
    { uint32_t bits = FAST_READ32(0x3940D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c177c: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x2c177cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2c1780: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c1780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c1784: 0xc44140d8  lwc1        $f1, 0x40D8($v0)
    ctx->pc = 0x2c1784u;
    { uint32_t bits = FAST_READ32(0x3940D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c1788: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x2c1788u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2c178c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c178cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c1790: 0xc44040dc  lwc1        $f0, 0x40DC($v0)
    ctx->pc = 0x2c1790u;
    { uint32_t bits = FAST_READ32(0x3940DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1794: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x2c1794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2c1798: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2C1798u;
    SET_GPR_U32(ctx, 31, 0x2C17A0u);
    ctx->pc = 0x2C179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1798u;
    // 0x2c179c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2C1798u, 0x2C17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C17A0u;
label_2c17a0:
    // 0x2c17a0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2c17a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c17a4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C17A4u;
    {
        const bool branch_taken_0x2c17a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c17a4) {
            ctx->pc = 0x2C17B4u;
            goto label_2c17b4;
        }
    }
    ctx->pc = 0x2C17ACu;
    // 0x2c17ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C17ACu;
    {
        const bool branch_taken_0x2c17ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17ACu;
        // 0x2c17b0: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17ac) {
            ctx->pc = 0x2C17CCu;
            goto label_2c17cc;
        }
    }
    ctx->pc = 0x2C17B4u;
label_2c17b4:
    // 0x2c17b4: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C17B4u;
    SET_GPR_U32(ctx, 31, 0x2C17BCu);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C17B4u, 0x2C17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C17BCu;
label_2c17bc:
    // 0x2c17bc: 0x90430622  lbu         $v1, 0x622($v0)
    ctx->pc = 0x2c17bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1570)));
    // 0x2c17c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c17c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c17c4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2c17c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2c17c8: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x2c17c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2c17cc:
    // 0x2c17cc: 0x8f83a034  lw          $v1, -0x5FCC($gp)
    ctx->pc = 0x2c17ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942772)));
    // 0x2c17d0: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C17D0u;
    {
        const bool branch_taken_0x2c17d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c17d0) {
            ctx->pc = 0x2C17D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C17D0u;
            // 0x2c17d4: 0xaf84a034  sw          $a0, -0x5FCC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942772), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C17E0u;
            goto label_2c17e0;
        }
    }
    ctx->pc = 0x2C17D8u;
label_2c17d8:
    // 0x2c17d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C17D8u;
    {
        const bool branch_taken_0x2c17d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17D8u;
        // 0x2c17dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17d8) {
            ctx->pc = 0x2C17F0u;
            goto label_2c17f0;
        }
    }
    ctx->pc = 0x2C17E0u;
label_2c17e0:
    // 0x2c17e0: 0xc098dd8  jal         func_263760
    ctx->pc = 0x2C17E0u;
    SET_GPR_U32(ctx, 31, 0x2C17E8u);
    ctx->pc = 0x263760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263760u, 0x2C17E0u, 0x2C17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C17E8u;
label_2c17e8:
    // 0x2c17e8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C17E8u;
    {
        const bool branch_taken_0x2c17e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c17e8) {
            ctx->pc = 0x2C17D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c17d8;
        }
    }
    ctx->pc = 0x2C17F0u;
label_2c17f0:
    // 0x2c17f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C17F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17F0u;
        // 0x2c17f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C17F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C17F8u;
    // 0x2c17f8: 0x0  nop
    ctx->pc = 0x2c17f8u;
    // NOP
    // 0x2c17fc: 0x0  nop
    ctx->pc = 0x2c17fcu;
    // NOP
    ctx->pc = 0x2c1800u;
}
