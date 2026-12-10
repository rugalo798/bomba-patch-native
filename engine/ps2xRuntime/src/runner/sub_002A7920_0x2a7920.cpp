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

// Function: sub_002A7920
// Address: 0x2a7920 - 0x2a79a0
void sub_002A7920_0x2a7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7920_0x2a7920");
#endif

    switch (ctx->pc) {
        case 0x2a7930u: goto label_2a7930;
        case 0x2a793cu: goto label_2a793c;
        case 0x2a794cu: goto label_2a794c;
        case 0x2a7968u: goto label_2a7968;
        case 0x2a7970u: goto label_2a7970;
        case 0x2a7978u: goto label_2a7978;
        default: break;
    }

    ctx->pc = 0x2a7920u;

    // 0x2a7920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a7920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a7924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7928: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x2A7928u;
    SET_GPR_U32(ctx, 31, 0x2A7930u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x2A7928u, 0x2A7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7930u;
label_2a7930:
    // 0x2a7930: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a7930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a7934: 0xc0a7820  jal         func_29E080
    ctx->pc = 0x2A7934u;
    SET_GPR_U32(ctx, 31, 0x2A793Cu);
    ctx->pc = 0x2A7938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7934u;
    // 0x2a7938: 0x90442429  lbu         $a0, 0x2429($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9257)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E080u, 0x2A7934u, 0x2A793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A793Cu;
label_2a793c:
    // 0x2a793c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a7940: 0x90452424  lbu         $a1, 0x2424($v0)
    ctx->pc = 0x2a7940u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C2424u));
    // 0x2a7944: 0xc0a7244  jal         func_29C910
    ctx->pc = 0x2A7944u;
    SET_GPR_U32(ctx, 31, 0x2A794Cu);
    ctx->pc = 0x2A7948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7944u;
    // 0x2a7948: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C910u, 0x2A7944u, 0x2A794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A794Cu;
label_2a794c:
    // 0x2a794c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a794cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a7950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a7950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7954: 0x9042242b  lbu         $v0, 0x242B($v0)
    ctx->pc = 0x2a7954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C242Bu));
    // 0x2a7958: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7958u;
    {
        const bool branch_taken_0x2a7958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a7958) {
            ctx->pc = 0x2A795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7958u;
            // 0x2a795c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7970u;
            goto label_2a7970;
        }
    }
    ctx->pc = 0x2A7960u;
    // 0x2a7960: 0xc0a7860  jal         func_29E180
    ctx->pc = 0x2A7960u;
    SET_GPR_U32(ctx, 31, 0x2A7968u);
    ctx->pc = 0x2A7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7960u;
    // 0x2a7964: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E180u, 0x2A7960u, 0x2A7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7968u;
label_2a7968:
    // 0x2a7968: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7968u;
    {
        const bool branch_taken_0x2a7968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7968) {
            ctx->pc = 0x2A7978u;
            goto label_2a7978;
        }
    }
    ctx->pc = 0x2A7970u;
label_2a7970:
    // 0x2a7970: 0xc0a7860  jal         func_29E180
    ctx->pc = 0x2A7970u;
    SET_GPR_U32(ctx, 31, 0x2A7978u);
    ctx->pc = 0x29E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E180u, 0x2A7970u, 0x2A7978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7978u;
label_2a7978:
    // 0x2a7978: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x2a7978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x2a797c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a797cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7980: 0x248478d0  addiu       $a0, $a0, 0x78D0
    ctx->pc = 0x2a7980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30928));
    // 0x2a7984: 0xac642420  sw          $a0, 0x2420($v1)
    ctx->pc = 0x2a7984u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2420u, _value); } while (0);
    // 0x2a7988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a798c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A798Cu;
        // 0x2a7990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A798Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7994u;
    // 0x2a7994: 0x0  nop
    ctx->pc = 0x2a7994u;
    // NOP
    // 0x2a7998: 0x0  nop
    ctx->pc = 0x2a7998u;
    // NOP
    // 0x2a799c: 0x0  nop
    ctx->pc = 0x2a799cu;
    // NOP
    ctx->pc = 0x2a79a0u;
}
