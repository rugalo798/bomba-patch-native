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

// Function: sub_002C7C80
// Address: 0x2c7c80 - 0x2c7eb0
void sub_002C7C80_0x2c7c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7C80_0x2c7c80");
#endif

    switch (ctx->pc) {
        case 0x2c7c98u: goto label_2c7c98;
        case 0x2c7ca4u: goto label_2c7ca4;
        case 0x2c7cb0u: goto label_2c7cb0;
        case 0x2c7cbcu: goto label_2c7cbc;
        case 0x2c7cc8u: goto label_2c7cc8;
        case 0x2c7cd4u: goto label_2c7cd4;
        case 0x2c7ce8u: goto label_2c7ce8;
        case 0x2c7d00u: goto label_2c7d00;
        case 0x2c7d0cu: goto label_2c7d0c;
        case 0x2c7d18u: goto label_2c7d18;
        case 0x2c7d24u: goto label_2c7d24;
        case 0x2c7d30u: goto label_2c7d30;
        case 0x2c7d3cu: goto label_2c7d3c;
        case 0x2c7d50u: goto label_2c7d50;
        case 0x2c7df0u: goto label_2c7df0;
        case 0x2c7e08u: goto label_2c7e08;
        default: break;
    }

    ctx->pc = 0x2c7c80u;

    // 0x2c7c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7c84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2c7c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2c7c88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c7c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7c90: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7C90u;
    SET_GPR_U32(ctx, 31, 0x2C7C98u);
    ctx->pc = 0x2C7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7C90u;
    // 0x2c7c94: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7C90u, 0x2C7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7C98u;
label_2c7c98:
    // 0x2c7c98: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x2c7c98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2c7c9c: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7C9Cu;
    SET_GPR_U32(ctx, 31, 0x2C7CA4u);
    ctx->pc = 0x2C7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7C9Cu;
    // 0x2c7ca0: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7C9Cu, 0x2C7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CA4u;
label_2c7ca4:
    // 0x2c7ca4: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x2c7ca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2c7ca8: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7CA8u;
    SET_GPR_U32(ctx, 31, 0x2C7CB0u);
    ctx->pc = 0x2C7CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CA8u;
    // 0x2c7cac: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7CA8u, 0x2C7CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CB0u;
label_2c7cb0:
    // 0x2c7cb0: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x2c7cb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2c7cb4: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7CB4u;
    SET_GPR_U32(ctx, 31, 0x2C7CBCu);
    ctx->pc = 0x2C7CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CB4u;
    // 0x2c7cb8: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7CB4u, 0x2C7CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CBCu;
label_2c7cbc:
    // 0x2c7cbc: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x2c7cbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2c7cc0: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7CC0u;
    SET_GPR_U32(ctx, 31, 0x2C7CC8u);
    ctx->pc = 0x2C7CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CC0u;
    // 0x2c7cc4: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7CC0u, 0x2C7CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CC8u;
label_2c7cc8:
    // 0x2c7cc8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x2c7cc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2c7ccc: 0xc0b1f18  jal         func_2C7C60
    ctx->pc = 0x2C7CCCu;
    SET_GPR_U32(ctx, 31, 0x2C7CD4u);
    ctx->pc = 0x2C7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CCCu;
    // 0x2c7cd0: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C60u, 0x2C7CCCu, 0x2C7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CD4u;
label_2c7cd4:
    // 0x2c7cd4: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2c7cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c7cd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7cdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c7cdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7CE0u;
        // 0x2c7ce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7CE8u;
label_2c7ce8:
    // 0x2c7ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7cec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2c7cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2c7cf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c7cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7cf8: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7CF8u;
    SET_GPR_U32(ctx, 31, 0x2C7D00u);
    ctx->pc = 0x2C7CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CF8u;
    // 0x2c7cfc: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7CF8u, 0x2C7D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D00u;
label_2c7d00:
    // 0x2c7d00: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x2c7d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2c7d04: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7D04u;
    SET_GPR_U32(ctx, 31, 0x2C7D0Cu);
    ctx->pc = 0x2C7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D04u;
    // 0x2c7d08: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7D04u, 0x2C7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D0Cu;
label_2c7d0c:
    // 0x2c7d0c: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x2c7d0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2c7d10: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7D10u;
    SET_GPR_U32(ctx, 31, 0x2C7D18u);
    ctx->pc = 0x2C7D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D10u;
    // 0x2c7d14: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7D10u, 0x2C7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D18u;
label_2c7d18:
    // 0x2c7d18: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x2c7d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2c7d1c: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7D1Cu;
    SET_GPR_U32(ctx, 31, 0x2C7D24u);
    ctx->pc = 0x2C7D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D1Cu;
    // 0x2c7d20: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7D1Cu, 0x2C7D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D24u;
label_2c7d24:
    // 0x2c7d24: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x2c7d24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2c7d28: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7D28u;
    SET_GPR_U32(ctx, 31, 0x2C7D30u);
    ctx->pc = 0x2C7D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D28u;
    // 0x2c7d2c: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7D28u, 0x2C7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D30u;
label_2c7d30:
    // 0x2c7d30: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x2c7d30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2c7d34: 0xc0b1f0c  jal         func_2C7C30
    ctx->pc = 0x2C7D34u;
    SET_GPR_U32(ctx, 31, 0x2C7D3Cu);
    ctx->pc = 0x2C7D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D34u;
    // 0x2c7d38: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C30u, 0x2C7D34u, 0x2C7D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D3Cu;
label_2c7d3c:
    // 0x2c7d3c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2c7d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c7d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7d44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2c7d44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7d48: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D48u;
        // 0x2c7d4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7D50u;
label_2c7d50:
    // 0x2c7d50: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c7d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7d54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7d54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7d58: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x2c7d58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2c7d5c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c7d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c7d60: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x2c7d60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2c7d64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c7d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c7d68: 0x2449ccd8  addiu       $t1, $v0, -0x3328
    ctx->pc = 0x2c7d68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954200));
    // 0x2c7d6c: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x2c7d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2c7d70: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x2c7d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2c7d74: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2c7d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2c7d78: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2c7d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2c7d7c: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x2c7d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c7d80: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x2c7d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c7d84: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2c7d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2c7d88: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2c7d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2c7d8c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x2c7d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x2c7d90: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7D90u;
    {
        const bool branch_taken_0x2c7d90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D90u;
        // 0x2c7d94: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7d90) {
            ctx->pc = 0x2C7DA0u;
            goto label_2c7da0;
        }
    }
    ctx->pc = 0x2C7D98u;
    // 0x2c7d98: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2c7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2c7d9c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x2c7d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_2c7da0:
    // 0x2c7da0: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x2c7da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2c7da4: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x2c7da4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2c7da8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2c7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2c7dac: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x2c7dacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x2c7db0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2c7db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2c7db4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C7DB4u;
    {
        const bool branch_taken_0x2c7db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7DB4u;
        // 0x2c7db8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7db4) {
            ctx->pc = 0x2C7DFCu;
            goto label_2c7dfc;
        }
    }
    ctx->pc = 0x2C7DBCu;
    // 0x2c7dbc: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x2c7dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2c7dc0: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x2c7dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c7dc4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2c7dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c7dc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c7dcc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2c7dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2c7dd0: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C7DD0u;
    {
        const bool branch_taken_0x2c7dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2C7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7DD0u;
        // 0x2c7dd4: 0xa0a30006  sb          $v1, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7dd0) {
            ctx->pc = 0x2C7DFCu;
            goto label_2c7dfc;
        }
    }
    ctx->pc = 0x2C7DD8u;
    // 0x2c7dd8: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x2c7dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2c7ddc: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x2c7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2c7de0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7DE0u;
    {
        const bool branch_taken_0x2c7de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7DE0u;
        // 0x2c7de4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7de0) {
            ctx->pc = 0x2C7DF0u;
            goto label_2c7df0;
        }
    }
    ctx->pc = 0x2C7DE8u;
    // 0x2c7de8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C7DE8u;
    {
        const bool branch_taken_0x2c7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7DE8u;
        // 0x2c7dec: 0xa0a00007  sb          $zero, 0x7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7de8) {
            ctx->pc = 0x2C7DF4u;
            goto label_2c7df4;
        }
    }
    ctx->pc = 0x2C7DF0u;
label_2c7df0:
    // 0x2c7df0: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x2c7df0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
label_2c7df4:
    // 0x2c7df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c7df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7df8: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x2c7df8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_2c7dfc:
    // 0x2c7dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7DFCu;
        // 0x2c7e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7E04u;
    // 0x2c7e04: 0x0  nop
    ctx->pc = 0x2c7e04u;
    // NOP
label_2c7e08:
    // 0x2c7e08: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c7e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7e0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7e0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7e10: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x2c7e10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2c7e14: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c7e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c7e18: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x2c7e18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2c7e1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c7e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c7e20: 0x2449ccd8  addiu       $t1, $v0, -0x3328
    ctx->pc = 0x2c7e20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954200));
    // 0x2c7e24: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x2c7e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2c7e28: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x2c7e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2c7e2c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2c7e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2c7e30: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2c7e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2c7e34: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x2c7e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c7e38: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x2c7e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c7e3c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2c7e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2c7e40: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2c7e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2c7e44: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x2c7e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x2c7e48: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7E48u;
    {
        const bool branch_taken_0x2c7e48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E48u;
        // 0x2c7e4c: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e48) {
            ctx->pc = 0x2C7E58u;
            goto label_2c7e58;
        }
    }
    ctx->pc = 0x2C7E50u;
    // 0x2c7e50: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2c7e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2c7e54: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x2c7e54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_2c7e58:
    // 0x2c7e58: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x2c7e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2c7e5c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C7E5Cu;
    {
        const bool branch_taken_0x2c7e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7e5c) {
            ctx->pc = 0x2C7EA4u;
            goto label_2c7ea4;
        }
    }
    ctx->pc = 0x2C7E64u;
    // 0x2c7e64: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x2c7e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2c7e68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2c7e6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c7e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c7e70: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C7E70u;
    {
        const bool branch_taken_0x2c7e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E70u;
        // 0x2c7e74: 0xa0a20006  sb          $v0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e70) {
            ctx->pc = 0x2C7E94u;
            goto label_2c7e94;
        }
    }
    ctx->pc = 0x2C7E78u;
    // 0x2c7e78: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x2c7e78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2c7e7c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C7E7Cu;
    {
        const bool branch_taken_0x2c7e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E7Cu;
        // 0x2c7e80: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e7c) {
            ctx->pc = 0x2C7E88u;
            goto label_2c7e88;
        }
    }
    ctx->pc = 0x2C7E84u;
    // 0x2c7e84: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x2c7e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_2c7e88:
    // 0x2c7e88: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x2c7e88u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c7e8c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c7e90: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x2c7e90u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_2c7e94:
    // 0x2c7e94: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x2c7e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2c7e98: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2c7e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2c7e9c: 0x9043ffff  lbu         $v1, -0x1($v0)
    ctx->pc = 0x2c7e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x2c7ea0: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x2c7ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
label_2c7ea4:
    // 0x2c7ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EA4u;
        // 0x2c7ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7EACu;
    // 0x2c7eac: 0x0  nop
    ctx->pc = 0x2c7eacu;
    // NOP
    ctx->pc = 0x2c7eb0u;
}
