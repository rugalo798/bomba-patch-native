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

// Function: sub_001C4210
// Address: 0x1c4210 - 0x1c42a0
void sub_001C4210_0x1c4210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4210_0x1c4210");
#endif

    switch (ctx->pc) {
        case 0x1c423cu: goto label_1c423c;
        default: break;
    }

    ctx->pc = 0x1c4210u;

    // 0x1c4210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4214: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c421c: 0x2484a540  addiu       $a0, $a0, -0x5AC0
    ctx->pc = 0x1c421cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944064));
    // 0x1c4220: 0x938380a0  lbu         $v1, -0x7F60($gp)
    ctx->pc = 0x1c4220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934688)));
    // 0x1c4224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4228: 0x938280a1  lbu         $v0, -0x7F5F($gp)
    ctx->pc = 0x1c4228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934689)));
    // 0x1c422c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1c422cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c4230: 0xa3a3001c  sb          $v1, 0x1C($sp)
    ctx->pc = 0x1c4230u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c4234: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1C4234u;
    SET_GPR_U32(ctx, 31, 0x1C423Cu);
    ctx->pc = 0x1C4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4234u;
    // 0x1c4238: 0xa3a2001d  sb          $v0, 0x1D($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1C4234u, 0x1C423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C423Cu;
label_1c423c:
    // 0x1c423c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x1c423cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c4240: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4244: 0xac64a550  sw          $a0, -0x5AB0($v1)
    ctx->pc = 0x1c4244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A550u, _value); } while (0);
    // 0x1c4248: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c4248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c424c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c424cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4250: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1c4250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1c4254: 0xa060a554  sb          $zero, -0x5AAC($v1)
    ctx->pc = 0x1c4254u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A554u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A554u, _value); } while (0);
    // 0x1c4258: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c425c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C425Cu;
    {
        const bool branch_taken_0x1c425c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C425Cu;
        // 0x1c4260: 0xa065a555  sb          $a1, -0x5AAB($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944085), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c425c) {
            ctx->pc = 0x1C428Cu;
            goto label_1c428c;
        }
    }
    ctx->pc = 0x1C4264u;
    // 0x1c4264: 0x93a6001d  lbu         $a2, 0x1D($sp)
    ctx->pc = 0x1c4264u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x1c4268: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c426c: 0x93a7001c  lbu         $a3, 0x1C($sp)
    ctx->pc = 0x1c426cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1c4270: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1c4270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1c4274: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4278: 0xa086a555  sb          $a2, -0x5AAB($a0)
    ctx->pc = 0x1c4278u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A555u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A555u, _value); } while (0);
    // 0x1c427c: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x1c427cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1c4280: 0xa0a7a554  sb          $a3, -0x5AAC($a1)
    ctx->pc = 0x1c4280u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4294944084), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c4284: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c4284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c4288: 0xac64a550  sw          $a0, -0x5AB0($v1)
    ctx->pc = 0x1c4288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944080), GPR_U32(ctx, 4));
label_1c428c:
    // 0x1c428c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4290: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4290u;
        // 0x1c4294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4298u;
    // 0x1c4298: 0x0  nop
    ctx->pc = 0x1c4298u;
    // NOP
    // 0x1c429c: 0x0  nop
    ctx->pc = 0x1c429cu;
    // NOP
    ctx->pc = 0x1c42a0u;
}
