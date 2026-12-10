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

// Function: sub_00116C00
// Address: 0x116c00 - 0x116c68
void sub_00116C00_0x116c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116C00_0x116c00");
#endif

    switch (ctx->pc) {
        case 0x116c18u: goto label_116c18;
        case 0x116c24u: goto label_116c24;
        case 0x116c54u: goto label_116c54;
        default: break;
    }

    ctx->pc = 0x116c00u;

    // 0x116c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x116c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x116c04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116c08: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x116c08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x116c0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x116c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x116c10: 0xc041494  jal         func_105250
    ctx->pc = 0x116C10u;
    SET_GPR_U32(ctx, 31, 0x116C18u);
    ctx->pc = 0x116C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116C10u;
    // 0x116c14: 0x26104980  addiu       $s0, $s0, 0x4980 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x116C10u, 0x116C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116C18u;
label_116c18:
    // 0x116c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x116c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c1c: 0xc04253a  jal         func_1094E8
    ctx->pc = 0x116C1Cu;
    SET_GPR_U32(ctx, 31, 0x116C24u);
    ctx->pc = 0x116C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116C1Cu;
    // 0x116c20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1094E8u, 0x116C1Cu, 0x116C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116C24u;
label_116c24:
    // 0x116c24: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x116c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x116c28: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x116c28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x116c2c: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x116c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x116c30: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x116c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x116c34: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x116c34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x116c38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x116c3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c40: 0x24c67040  addiu       $a2, $a2, 0x7040
    ctx->pc = 0x116c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28736));
    // 0x116c44: 0x24e74a00  addiu       $a3, $a3, 0x4A00
    ctx->pc = 0x116c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18944));
    // 0x116c48: 0x24844998  addiu       $a0, $a0, 0x4998
    ctx->pc = 0x116c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18840));
    // 0x116c4c: 0xc042560  jal         func_109580
    ctx->pc = 0x116C4Cu;
    SET_GPR_U32(ctx, 31, 0x116C54u);
    ctx->pc = 0x116C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116C4Cu;
    // 0x116c50: 0x34a50400  ori         $a1, $a1, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109580u, 0x116C4Cu, 0x116C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116C54u;
label_116c54:
    // 0x116c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x116c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x116c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116c5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116c5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116c60: 0x8042666  j           func_109998
    ctx->pc = 0x116C60u;
    ctx->pc = 0x116C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116C60u;
    // 0x116c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109998u;
    sub_00109998_0x109998(rdram, ctx, runtime); return;
    ctx->pc = 0x116C68u;
}
