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

// Function: sub_001998E0
// Address: 0x1998e0 - 0x199990
void sub_001998E0_0x1998e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001998E0_0x1998e0");
#endif

    switch (ctx->pc) {
        case 0x199910u: goto label_199910;
        case 0x199924u: goto label_199924;
        case 0x19993cu: goto label_19993c;
        case 0x199958u: goto label_199958;
        case 0x199964u: goto label_199964;
        default: break;
    }

    ctx->pc = 0x1998e0u;

    // 0x1998e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1998e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1998e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1998e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1998e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1998e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1998ec: 0x24042724  addiu       $a0, $zero, 0x2724
    ctx->pc = 0x1998ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10020));
    // 0x1998f0: 0xac40fd68  sw          $zero, -0x298($v0)
    ctx->pc = 0x1998f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD68u, _value); } while (0);
    // 0x1998f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1998f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1998f8: 0xac40fd6c  sw          $zero, -0x294($v0)
    ctx->pc = 0x1998f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD6Cu, _value); } while (0);
    // 0x1998fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1998fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199900: 0xa040fd70  sb          $zero, -0x290($v0)
    ctx->pc = 0x199900u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD70u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFD70u, _value); } while (0);
    // 0x199904: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199908: 0xc050250  jal         func_140940
    ctx->pc = 0x199908u;
    SET_GPR_U32(ctx, 31, 0x199910u);
    ctx->pc = 0x19990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199908u;
    // 0x19990c: 0xa040fd71  sb          $zero, -0x28F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294966641), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199908u, 0x199910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199910u;
label_199910:
    // 0x199910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199914: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x199914u;
    {
        const bool branch_taken_0x199914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x199914) {
            ctx->pc = 0x199980u;
            goto label_199980;
        }
    }
    ctx->pc = 0x19991Cu;
    // 0x19991c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x19991Cu;
    SET_GPR_U32(ctx, 31, 0x199924u);
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x19991Cu, 0x199924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199924u;
label_199924:
    // 0x199924: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199928: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19992c: 0xac82fd68  sw          $v0, -0x298($a0)
    ctx->pc = 0x19992cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD68u, _value); } while (0);
    // 0x199930: 0x8464fa32  lh          $a0, -0x5CE($v1)
    ctx->pc = 0x199930u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x199934: 0xc053d08  jal         func_14F420
    ctx->pc = 0x199934u;
    SET_GPR_U32(ctx, 31, 0x19993Cu);
    ctx->pc = 0x199938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199934u;
    // 0x199938: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x199934u, 0x19993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19993Cu;
label_19993c:
    // 0x19993c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19993cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199944: 0xac62fd6c  sw          $v0, -0x294($v1)
    ctx->pc = 0x199944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD6Cu, _value); } while (0);
    // 0x199948: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19994c: 0x8c45fd68  lw          $a1, -0x298($v0)
    ctx->pc = 0x19994cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD68u));
    // 0x199950: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199950u;
    SET_GPR_U32(ctx, 31, 0x199958u);
    ctx->pc = 0x199954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199950u;
    // 0x199954: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199950u, 0x199958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199958u;
label_199958:
    // 0x199958: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x199958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x19995c: 0xc060eb0  jal         func_183AC0
    ctx->pc = 0x19995Cu;
    SET_GPR_U32(ctx, 31, 0x199964u);
    ctx->pc = 0x199960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19995Cu;
    // 0x199960: 0x27a5001e  addiu       $a1, $sp, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AC0u, 0x19995Cu, 0x199964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199964u;
label_199964:
    // 0x199964: 0x93a6001e  lbu         $a2, 0x1E($sp)
    ctx->pc = 0x199964u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x199968: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19996c: 0x93a5001f  lbu         $a1, 0x1F($sp)
    ctx->pc = 0x19996cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x199970: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199974: 0xa086fd70  sb          $a2, -0x290($a0)
    ctx->pc = 0x199974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFD70u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFD70u, _value); } while (0);
    // 0x199978: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x199978u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19997c: 0xa064fd71  sb          $a0, -0x28F($v1)
    ctx->pc = 0x19997cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294966641), (uint8_t)GPR_U32(ctx, 4));
label_199980:
    // 0x199980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199984: 0x3e00008  jr          $ra
    ctx->pc = 0x199984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199984u;
        // 0x199988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19998Cu;
    // 0x19998c: 0x0  nop
    ctx->pc = 0x19998cu;
    // NOP
    ctx->pc = 0x199990u;
}
