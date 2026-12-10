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

// Function: sub_00199CE0
// Address: 0x199ce0 - 0x199da0
void sub_00199CE0_0x199ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199CE0_0x199ce0");
#endif

    switch (ctx->pc) {
        case 0x199d14u: goto label_199d14;
        case 0x199d28u: goto label_199d28;
        case 0x199d38u: goto label_199d38;
        case 0x199d48u: goto label_199d48;
        case 0x199d64u: goto label_199d64;
        case 0x199d84u: goto label_199d84;
        default: break;
    }

    ctx->pc = 0x199ce0u;

    // 0x199ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x199ce4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199ce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199cec: 0x24042752  addiu       $a0, $zero, 0x2752
    ctx->pc = 0x199cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10066));
    // 0x199cf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199cf4: 0xac40fd78  sw          $zero, -0x288($v0)
    ctx->pc = 0x199cf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD78u, _value); } while (0);
    // 0x199cf8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199cfc: 0xac40fd7c  sw          $zero, -0x284($v0)
    ctx->pc = 0x199cfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD7Cu, _value); } while (0);
    // 0x199d00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199d04: 0xa440fd80  sh          $zero, -0x280($v0)
    ctx->pc = 0x199d04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD80u, _value); } while (0);
    // 0x199d08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199d0c: 0xc050250  jal         func_140940
    ctx->pc = 0x199D0Cu;
    SET_GPR_U32(ctx, 31, 0x199D14u);
    ctx->pc = 0x199D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D0Cu;
    // 0x199d10: 0xa440fd82  sh          $zero, -0x27E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294966658), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199D0Cu, 0x199D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D14u;
label_199d14:
    // 0x199d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d18: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x199D18u;
    {
        const bool branch_taken_0x199d18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199d18) {
            ctx->pc = 0x199D84u;
            goto label_199d84;
        }
    }
    ctx->pc = 0x199D20u;
    // 0x199d20: 0xc050230  jal         func_1408C0
    ctx->pc = 0x199D20u;
    SET_GPR_U32(ctx, 31, 0x199D28u);
    ctx->pc = 0x199D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D20u;
    // 0x199d24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x199D20u, 0x199D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D28u;
label_199d28:
    // 0x199d28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d30: 0xc052d64  jal         func_14B590
    ctx->pc = 0x199D30u;
    SET_GPR_U32(ctx, 31, 0x199D38u);
    ctx->pc = 0x199D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D30u;
    // 0x199d34: 0xac62fd78  sw          $v0, -0x288($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x199D30u, 0x199D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D38u;
label_199d38:
    // 0x199d38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d40: 0xc052d74  jal         func_14B5D0
    ctx->pc = 0x199D40u;
    SET_GPR_U32(ctx, 31, 0x199D48u);
    ctx->pc = 0x199D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D40u;
    // 0x199d44: 0xa462fd80  sh          $v0, -0x280($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294966656), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5D0u, 0x199D40u, 0x199D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D48u;
label_199d48:
    // 0x199d48: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199d4c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199d50: 0xa482fd82  sh          $v0, -0x27E($a0)
    ctx->pc = 0x199d50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD82u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFD82u, _value); } while (0);
    // 0x199d54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199d58: 0x9445fd82  lhu         $a1, -0x27E($v0)
    ctx->pc = 0x199d58u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFD82u));
    // 0x199d5c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x199D5Cu;
    SET_GPR_U32(ctx, 31, 0x199D64u);
    ctx->pc = 0x199D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D5Cu;
    // 0x199d60: 0x8464fa32  lh          $a0, -0x5CE($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294965810)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x199D5Cu, 0x199D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D64u;
label_199d64:
    // 0x199d64: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199d68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199d6c: 0xac82fd7c  sw          $v0, -0x284($a0)
    ctx->pc = 0x199d6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD7Cu, _value); } while (0);
    // 0x199d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199d78: 0x8c45fd78  lw          $a1, -0x288($v0)
    ctx->pc = 0x199d78u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD78u));
    // 0x199d7c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199D7Cu;
    SET_GPR_U32(ctx, 31, 0x199D84u);
    ctx->pc = 0x199D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D7Cu;
    // 0x199d80: 0x9466fd82  lhu         $a2, -0x27E($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966658)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199D7Cu, 0x199D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D84u;
label_199d84:
    // 0x199d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x199D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D8Cu;
        // 0x199d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199D94u;
    // 0x199d94: 0x0  nop
    ctx->pc = 0x199d94u;
    // NOP
    // 0x199d98: 0x0  nop
    ctx->pc = 0x199d98u;
    // NOP
    // 0x199d9c: 0x0  nop
    ctx->pc = 0x199d9cu;
    // NOP
    ctx->pc = 0x199da0u;
}
