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

// Function: sub_0024DCA0
// Address: 0x24dca0 - 0x24dd30
void sub_0024DCA0_0x24dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DCA0_0x24dca0");
#endif

    switch (ctx->pc) {
        case 0x24dcb0u: goto label_24dcb0;
        case 0x24dcc0u: goto label_24dcc0;
        case 0x24dcd8u: goto label_24dcd8;
        case 0x24dce0u: goto label_24dce0;
        case 0x24dcf0u: goto label_24dcf0;
        case 0x24dd00u: goto label_24dd00;
        default: break;
    }

    ctx->pc = 0x24dca0u;

    // 0x24dca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24dca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24dca8: 0xc095190  jal         func_254640
    ctx->pc = 0x24DCA8u;
    SET_GPR_U32(ctx, 31, 0x24DCB0u);
    ctx->pc = 0x254640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254640u, 0x24DCA8u, 0x24DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCB0u;
label_24dcb0:
    // 0x24dcb0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24DCB0u;
    {
        const bool branch_taken_0x24dcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dcb0) {
            ctx->pc = 0x24DD18u;
            goto label_24dd18;
        }
    }
    ctx->pc = 0x24DCB8u;
    // 0x24dcb8: 0xc095168  jal         func_2545A0
    ctx->pc = 0x24DCB8u;
    SET_GPR_U32(ctx, 31, 0x24DCC0u);
    ctx->pc = 0x24DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCB8u;
    // 0x24dcbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x24DCB8u, 0x24DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCC0u;
label_24dcc0:
    // 0x24dcc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dcc4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24dcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24dcc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24dcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24dccc: 0xac62c924  sw          $v0, -0x36DC($v1)
    ctx->pc = 0x24dcccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C924u, _value); } while (0);
    // 0x24dcd0: 0xc095170  jal         func_2545C0
    ctx->pc = 0x24DCD0u;
    SET_GPR_U32(ctx, 31, 0x24DCD8u);
    ctx->pc = 0x24DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCD0u;
    // 0x24dcd4: 0x24a5c928  addiu       $a1, $a1, -0x36D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x24DCD0u, 0x24DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCD8u;
label_24dcd8:
    // 0x24dcd8: 0xc095148  jal         func_254520
    ctx->pc = 0x24DCD8u;
    SET_GPR_U32(ctx, 31, 0x24DCE0u);
    ctx->pc = 0x24DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCD8u;
    // 0x24dcdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254520u, 0x24DCD8u, 0x24DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCE0u;
label_24dce0:
    // 0x24dce0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dce4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24dce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24dce8: 0xc095148  jal         func_254520
    ctx->pc = 0x24DCE8u;
    SET_GPR_U32(ctx, 31, 0x24DCF0u);
    ctx->pc = 0x24DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCE8u;
    // 0x24dcec: 0xac62c930  sw          $v0, -0x36D0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254520u, 0x24DCE8u, 0x24DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCF0u;
label_24dcf0:
    // 0x24dcf0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dcf4: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x24dcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x24dcf8: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x24DCF8u;
    SET_GPR_U32(ctx, 31, 0x24DD00u);
    ctx->pc = 0x24DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCF8u;
    // 0x24dcfc: 0xac62c934  sw          $v0, -0x36CC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x24DCF8u, 0x24DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD00u;
label_24dd00:
    // 0x24dd00: 0x93a5001d  lbu         $a1, 0x1D($sp)
    ctx->pc = 0x24dd00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x24dd04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dd08: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x24dd08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x24dd0c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x24dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x24dd10: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24dd14: 0xa464c938  sh          $a0, -0x36C8($v1)
    ctx->pc = 0x24dd14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294953272), (uint16_t)GPR_U32(ctx, 4));
label_24dd18:
    // 0x24dd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24dd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD1Cu;
        // 0x24dd20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD24u;
    // 0x24dd24: 0x0  nop
    ctx->pc = 0x24dd24u;
    // NOP
    // 0x24dd28: 0x0  nop
    ctx->pc = 0x24dd28u;
    // NOP
    // 0x24dd2c: 0x0  nop
    ctx->pc = 0x24dd2cu;
    // NOP
    ctx->pc = 0x24dd30u;
}
