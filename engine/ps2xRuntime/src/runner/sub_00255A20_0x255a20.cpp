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

// Function: sub_00255A20
// Address: 0x255a20 - 0x255f10
void sub_00255A20_0x255a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255A20_0x255a20");
#endif

    switch (ctx->pc) {
        case 0x255a3cu: goto label_255a3c;
        case 0x255a80u: goto label_255a80;
        case 0x255aa8u: goto label_255aa8;
        case 0x255af4u: goto label_255af4;
        case 0x255b04u: goto label_255b04;
        case 0x255b18u: goto label_255b18;
        case 0x255b2cu: goto label_255b2c;
        case 0x255b44u: goto label_255b44;
        case 0x255b58u: goto label_255b58;
        case 0x255b78u: goto label_255b78;
        case 0x255b80u: goto label_255b80;
        case 0x255b8cu: goto label_255b8c;
        case 0x255b94u: goto label_255b94;
        case 0x255b9cu: goto label_255b9c;
        case 0x255bb4u: goto label_255bb4;
        case 0x255bdcu: goto label_255bdc;
        case 0x255be8u: goto label_255be8;
        case 0x255bf0u: goto label_255bf0;
        case 0x255c08u: goto label_255c08;
        case 0x255c30u: goto label_255c30;
        case 0x255c38u: goto label_255c38;
        case 0x255c50u: goto label_255c50;
        case 0x255c58u: goto label_255c58;
        case 0x255c70u: goto label_255c70;
        case 0x255c78u: goto label_255c78;
        case 0x255c90u: goto label_255c90;
        case 0x255cb4u: goto label_255cb4;
        case 0x255cc8u: goto label_255cc8;
        case 0x255cd8u: goto label_255cd8;
        case 0x255ce0u: goto label_255ce0;
        case 0x255cf8u: goto label_255cf8;
        case 0x255d10u: goto label_255d10;
        case 0x255d1cu: goto label_255d1c;
        case 0x255d28u: goto label_255d28;
        case 0x255d34u: goto label_255d34;
        case 0x255d40u: goto label_255d40;
        case 0x255da0u: goto label_255da0;
        case 0x255dc0u: goto label_255dc0;
        case 0x255dc4u: goto label_255dc4;
        case 0x255ddcu: goto label_255ddc;
        case 0x255df0u: goto label_255df0;
        case 0x255df8u: goto label_255df8;
        case 0x255e74u: goto label_255e74;
        case 0x255e88u: goto label_255e88;
        case 0x255e90u: goto label_255e90;
        case 0x255e94u: goto label_255e94;
        case 0x255ea8u: goto label_255ea8;
        case 0x255ec8u: goto label_255ec8;
        default: break;
    }

    ctx->pc = 0x255a20u;

    // 0x255a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255a24: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x255a2c: 0x2484ccb0  addiu       $a0, $a0, -0x3350
    ctx->pc = 0x255a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954160));
    // 0x255a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255a34: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x255A34u;
    SET_GPR_U32(ctx, 31, 0x255A3Cu);
    ctx->pc = 0x255A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A34u;
    // 0x255a38: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x255A34u, 0x255A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A3Cu;
label_255a3c:
    // 0x255a3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255a40: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x255a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x255a44: 0xa060cd0c  sb          $zero, -0x32F4($v1)
    ctx->pc = 0x255a44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD0Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CD0Cu, _value); } while (0);
    // 0x255a48: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255a4c: 0xa064cd0d  sb          $a0, -0x32F3($v1)
    ctx->pc = 0x255a4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD0Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CD0Du, _value); } while (0);
    // 0x255a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255a54: 0x3e00008  jr          $ra
    ctx->pc = 0x255A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A54u;
        // 0x255a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255A5Cu;
    // 0x255a5c: 0x0  nop
    ctx->pc = 0x255a5cu;
    // NOP
    // 0x255a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x255a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x255a64: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x255a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x255a68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x255a6c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x255a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x255a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x255a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x255a74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x255a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x255a78: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x255A78u;
    {
        const bool branch_taken_0x255a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x255A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A78u;
        // 0x255a7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255a78) {
            ctx->pc = 0x255A9Cu;
            goto label_255a9c;
        }
    }
    ctx->pc = 0x255A80u;
label_255a80:
    // 0x255a80: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x255a80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x255a84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x255a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x255a88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255a8c: 0x0  nop
    ctx->pc = 0x255a8cu;
    // NOP
    // 0x255a90: 0x0  nop
    ctx->pc = 0x255a90u;
    // NOP
    // 0x255a94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x255A94u;
    {
        const bool branch_taken_0x255a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x255a94) {
            ctx->pc = 0x255A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255a80;
        }
    }
    ctx->pc = 0x255A9Cu;
label_255a9c:
    // 0x255a9c: 0x27a3003c  addiu       $v1, $sp, 0x3C
    ctx->pc = 0x255a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x255aa0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x255AA0u;
    {
        const bool branch_taken_0x255aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x255AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255AA0u;
        // 0x255aa4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255aa0) {
            ctx->pc = 0x255AC4u;
            goto label_255ac4;
        }
    }
    ctx->pc = 0x255AA8u;
label_255aa8:
    // 0x255aa8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x255aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x255aac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x255aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x255ab0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255ab4: 0x0  nop
    ctx->pc = 0x255ab4u;
    // NOP
    // 0x255ab8: 0x0  nop
    ctx->pc = 0x255ab8u;
    // NOP
    // 0x255abc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x255ABCu;
    {
        const bool branch_taken_0x255abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x255abc) {
            ctx->pc = 0x255AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255aa8;
        }
    }
    ctx->pc = 0x255AC4u;
label_255ac4:
    // 0x255ac4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255ac8: 0x8c44cd20  lw          $a0, -0x32E0($v0)
    ctx->pc = 0x255ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255acc: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x255accu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x255ad0: 0x1020009e  beqz        $at, . + 4 + (0x9E << 2)
    ctx->pc = 0x255AD0u;
    {
        const bool branch_taken_0x255ad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255ad0) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255AD8u;
    // 0x255ad8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x255ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x255adc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x255adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x255ae0: 0x24639f60  addiu       $v1, $v1, -0x60A0
    ctx->pc = 0x255ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942560));
    // 0x255ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x255ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x255ae8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x255ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255aec: 0x400008  jr          $v0
    ctx->pc = 0x255AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x255AF4u: goto label_255af4;
            case 0x255B78u: goto label_255b78;
            case 0x255BB4u: goto label_255bb4;
            case 0x255C08u: goto label_255c08;
            case 0x255C50u: goto label_255c50;
            case 0x255C70u: goto label_255c70;
            case 0x255C90u: goto label_255c90;
            case 0x255CF8u: goto label_255cf8;
            case 0x255D04u: goto label_255d04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255AECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x255AF4u;
label_255af4:
    // 0x255af4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255af8: 0x8c45cd34  lw          $a1, -0x32CC($v0)
    ctx->pc = 0x255af8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CD34u));
    // 0x255afc: 0xc053d0c  jal         func_14F430
    ctx->pc = 0x255AFCu;
    SET_GPR_U32(ctx, 31, 0x255B04u);
    ctx->pc = 0x255B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255AFCu;
    // 0x255b00: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F430u, 0x255AFCu, 0x255B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B04u;
label_255b04:
    // 0x255b04: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255b08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255b0c: 0xac82cd28  sw          $v0, -0x32D8($a0)
    ctx->pc = 0x255b0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD28u, _value); } while (0);
    // 0x255b10: 0xc053d14  jal         func_14F450
    ctx->pc = 0x255B10u;
    SET_GPR_U32(ctx, 31, 0x255B18u);
    ctx->pc = 0x255B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B10u;
    // 0x255b14: 0x8c64cd34  lw          $a0, -0x32CC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x255B10u, 0x255B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B18u;
label_255b18:
    // 0x255b18: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255b1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255b20: 0xac82cd2c  sw          $v0, -0x32D4($a0)
    ctx->pc = 0x255b20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD2Cu, _value); } while (0);
    // 0x255b24: 0xc053d14  jal         func_14F450
    ctx->pc = 0x255B24u;
    SET_GPR_U32(ctx, 31, 0x255B2Cu);
    ctx->pc = 0x255B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B24u;
    // 0x255b28: 0x8c64cd34  lw          $a0, -0x32CC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x255B24u, 0x255B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B2Cu;
label_255b2c:
    // 0x255b2c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255b30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255b34: 0xac82cd30  sw          $v0, -0x32D0($a0)
    ctx->pc = 0x255b34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD30u, _value); } while (0);
    // 0x255b38: 0x8c64cd40  lw          $a0, -0x32C0($v1)
    ctx->pc = 0x255b38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD40u));
    // 0x255b3c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x255B3Cu;
    SET_GPR_U32(ctx, 31, 0x255B44u);
    ctx->pc = 0x255B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B3Cu;
    // 0x255b40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x255B3Cu, 0x255B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B44u;
label_255b44:
    // 0x255b44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255b48: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x255b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x255b4c: 0xac62cd38  sw          $v0, -0x32C8($v1)
    ctx->pc = 0x255b4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD38u, _value); } while (0);
    // 0x255b50: 0xc053d10  jal         func_14F440
    ctx->pc = 0x255B50u;
    SET_GPR_U32(ctx, 31, 0x255B58u);
    ctx->pc = 0x255B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B50u;
    // 0x255b54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x255B50u, 0x255B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B58u;
label_255b58:
    // 0x255b58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255b5c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255b60: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255b60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255b64: 0xac82cd3c  sw          $v0, -0x32C4($a0)
    ctx->pc = 0x255b64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD3Cu, _value); } while (0);
    // 0x255b68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255b6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255b70: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x255B70u;
    {
        const bool branch_taken_0x255b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B70u;
        // 0x255b74: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255b70) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255B78u;
label_255b78:
    // 0x255b78: 0xc0959bc  jal         func_2566F0
    ctx->pc = 0x255B78u;
    SET_GPR_U32(ctx, 31, 0x255B80u);
    ctx->pc = 0x2566F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2566F0u, 0x255B78u, 0x255B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B80u;
label_255b80:
    // 0x255b80: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x255b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x255b84: 0xc0959b8  jal         func_2566E0
    ctx->pc = 0x255B84u;
    SET_GPR_U32(ctx, 31, 0x255B8Cu);
    ctx->pc = 0x255B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B84u;
    // 0x255b88: 0x2484d8c8  addiu       $a0, $a0, -0x2738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2566E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2566E0u, 0x255B84u, 0x255B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B8Cu;
label_255b8c:
    // 0x255b8c: 0xc0959ec  jal         func_2567B0
    ctx->pc = 0x255B8Cu;
    SET_GPR_U32(ctx, 31, 0x255B94u);
    ctx->pc = 0x255B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B8Cu;
    // 0x255b90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2567B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2567B0u, 0x255B8Cu, 0x255B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B94u;
label_255b94:
    // 0x255b94: 0xc095a04  jal         func_256810
    ctx->pc = 0x255B94u;
    SET_GPR_U32(ctx, 31, 0x255B9Cu);
    ctx->pc = 0x255B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B94u;
    // 0x255b98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256810u, 0x255B94u, 0x255B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B9Cu;
label_255b9c:
    // 0x255b9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255ba0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255ba4: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255ba8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255bac: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x255BACu;
    {
        const bool branch_taken_0x255bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BACu;
        // 0x255bb0: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255bac) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255BB4u;
label_255bb4:
    // 0x255bb4: 0x8f829f00  lw          $v0, -0x6100($gp)
    ctx->pc = 0x255bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
    // 0x255bb8: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x255BB8u;
    {
        const bool branch_taken_0x255bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x255bb8) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255BC0u;
    // 0x255bc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255bc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255bc8: 0x8c44cd2c  lw          $a0, -0x32D4($v0)
    ctx->pc = 0x255bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD2Cu));
    // 0x255bcc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255bd0: 0x8c46cd34  lw          $a2, -0x32CC($v0)
    ctx->pc = 0x255bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CD34u));
    // 0x255bd4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x255BD4u;
    SET_GPR_U32(ctx, 31, 0x255BDCu);
    ctx->pc = 0x255BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255BD4u;
    // 0x255bd8: 0x8c65cd28  lw          $a1, -0x32D8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x255BD4u, 0x255BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255BDCu;
label_255bdc:
    // 0x255bdc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x255bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x255be0: 0xc0959b8  jal         func_2566E0
    ctx->pc = 0x255BE0u;
    SET_GPR_U32(ctx, 31, 0x255BE8u);
    ctx->pc = 0x255BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255BE0u;
    // 0x255be4: 0x2484d8cc  addiu       $a0, $a0, -0x2734 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2566E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2566E0u, 0x255BE0u, 0x255BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255BE8u;
label_255be8:
    // 0x255be8: 0xc095a04  jal         func_256810
    ctx->pc = 0x255BE8u;
    SET_GPR_U32(ctx, 31, 0x255BF0u);
    ctx->pc = 0x255BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255BE8u;
    // 0x255bec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256810u, 0x255BE8u, 0x255BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255BF0u;
label_255bf0:
    // 0x255bf0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255bf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255bf8: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255bfc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255c00: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x255C00u;
    {
        const bool branch_taken_0x255c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C00u;
        // 0x255c04: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c00) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255C08u;
label_255c08:
    // 0x255c08: 0x8f829f00  lw          $v0, -0x6100($gp)
    ctx->pc = 0x255c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
    // 0x255c0c: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x255C0Cu;
    {
        const bool branch_taken_0x255c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x255c0c) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255C14u;
    // 0x255c14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255c1c: 0x8c44cd30  lw          $a0, -0x32D0($v0)
    ctx->pc = 0x255c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD30u));
    // 0x255c20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c24: 0x8c46cd34  lw          $a2, -0x32CC($v0)
    ctx->pc = 0x255c24u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CD34u));
    // 0x255c28: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x255C28u;
    SET_GPR_U32(ctx, 31, 0x255C30u);
    ctx->pc = 0x255C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C28u;
    // 0x255c2c: 0x8c65cd28  lw          $a1, -0x32D8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x255C28u, 0x255C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C30u;
label_255c30:
    // 0x255c30: 0xc0957cc  jal         func_255F30
    ctx->pc = 0x255C30u;
    SET_GPR_U32(ctx, 31, 0x255C38u);
    ctx->pc = 0x255F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255F30u, 0x255C30u, 0x255C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C38u;
label_255c38:
    // 0x255c38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255c3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c40: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255c40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255c44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255c48: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x255C48u;
    {
        const bool branch_taken_0x255c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C48u;
        // 0x255c4c: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c48) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255C50u;
label_255c50:
    // 0x255c50: 0xc095a5c  jal         func_256970
    ctx->pc = 0x255C50u;
    SET_GPR_U32(ctx, 31, 0x255C58u);
    ctx->pc = 0x256970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256970u, 0x255C50u, 0x255C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C58u;
label_255c58:
    // 0x255c58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255c5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c60: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255c60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255c64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255c68: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x255C68u;
    {
        const bool branch_taken_0x255c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C68u;
        // 0x255c6c: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c68) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255C70u;
label_255c70:
    // 0x255c70: 0xc095a48  jal         func_256920
    ctx->pc = 0x255C70u;
    SET_GPR_U32(ctx, 31, 0x255C78u);
    ctx->pc = 0x256920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256920u, 0x255C70u, 0x255C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C78u;
label_255c78:
    // 0x255c78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255c7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c80: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255c80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255c84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255c88: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x255C88u;
    {
        const bool branch_taken_0x255c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C88u;
        // 0x255c8c: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c88) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255C90u;
label_255c90:
    // 0x255c90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255c94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255c98: 0x8448cd56  lh          $t0, -0x32AA($v0)
    ctx->pc = 0x255c98u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD56u));
    // 0x255c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255ca0: 0x8467cd54  lh          $a3, -0x32AC($v1)
    ctx->pc = 0x255ca0u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD54u));
    // 0x255ca4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255ca8: 0x8c45cd24  lw          $a1, -0x32DC($v0)
    ctx->pc = 0x255ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CD24u));
    // 0x255cac: 0xc053298  jal         func_14CA60
    ctx->pc = 0x255CACu;
    SET_GPR_U32(ctx, 31, 0x255CB4u);
    ctx->pc = 0x255CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255CACu;
    // 0x255cb0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x255CACu, 0x255CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255CB4u;
label_255cb4:
    // 0x255cb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x255cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255cb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255cbc: 0x8c45cd38  lw          $a1, -0x32C8($v0)
    ctx->pc = 0x255cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CD38u));
    // 0x255cc0: 0xc053140  jal         func_14C500
    ctx->pc = 0x255CC0u;
    SET_GPR_U32(ctx, 31, 0x255CC8u);
    ctx->pc = 0x255CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255CC0u;
    // 0x255cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x255CC0u, 0x255CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255CC8u;
label_255cc8:
    // 0x255cc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255ccc: 0x8c45cd3c  lw          $a1, -0x32C4($v0)
    ctx->pc = 0x255cccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CD3Cu));
    // 0x255cd0: 0xc052300  jal         func_148C00
    ctx->pc = 0x255CD0u;
    SET_GPR_U32(ctx, 31, 0x255CD8u);
    ctx->pc = 0x255CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255CD0u;
    // 0x255cd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x255CD0u, 0x255CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255CD8u;
label_255cd8:
    // 0x255cd8: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x255CD8u;
    SET_GPR_U32(ctx, 31, 0x255CE0u);
    ctx->pc = 0x255CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255CD8u;
    // 0x255cdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x255CD8u, 0x255CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255CE0u;
label_255ce0:
    // 0x255ce0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255ce4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255ce8: 0x8c63cd20  lw          $v1, -0x32E0($v1)
    ctx->pc = 0x255ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD20u));
    // 0x255cec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x255cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x255cf0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x255CF0u;
    {
        const bool branch_taken_0x255cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CF0u;
        // 0x255cf4: 0xac43cd20  sw          $v1, -0x32E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cf0) {
            ctx->pc = 0x255D4Cu;
            goto label_255d4c;
        }
    }
    ctx->pc = 0x255CF8u;
label_255cf8:
    // 0x255cf8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x255cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x255cfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d00: 0xac43cd20  sw          $v1, -0x32E0($v0)
    ctx->pc = 0x255d00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56CD20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD20u, _value); } while (0);
label_255d04:
    // 0x255d04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d08: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x255D08u;
    SET_GPR_U32(ctx, 31, 0x255D10u);
    ctx->pc = 0x255D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D08u;
    // 0x255d0c: 0x8c44cd38  lw          $a0, -0x32C8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x255D08u, 0x255D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D10u;
label_255d10:
    // 0x255d10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d14: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x255D14u;
    SET_GPR_U32(ctx, 31, 0x255D1Cu);
    ctx->pc = 0x255D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D14u;
    // 0x255d18: 0x8c44cd3c  lw          $a0, -0x32C4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x255D14u, 0x255D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D1Cu;
label_255d1c:
    // 0x255d1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x255D20u;
    SET_GPR_U32(ctx, 31, 0x255D28u);
    ctx->pc = 0x255D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D20u;
    // 0x255d24: 0x8c44cd28  lw          $a0, -0x32D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x255D20u, 0x255D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D28u;
label_255d28:
    // 0x255d28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d2c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x255D2Cu;
    SET_GPR_U32(ctx, 31, 0x255D34u);
    ctx->pc = 0x255D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D2Cu;
    // 0x255d30: 0x8c44cd2c  lw          $a0, -0x32D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x255D2Cu, 0x255D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D34u;
label_255d34:
    // 0x255d34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d38: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x255D38u;
    SET_GPR_U32(ctx, 31, 0x255D40u);
    ctx->pc = 0x255D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D38u;
    // 0x255d3c: 0x8c44cd30  lw          $a0, -0x32D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x255D38u, 0x255D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D40u;
label_255d40:
    // 0x255d40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255d44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x255d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255d48: 0xac40cd20  sw          $zero, -0x32E0($v0)
    ctx->pc = 0x255d48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD20u, _value); } while (0);
label_255d4c:
    // 0x255d4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255d4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x255d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x255d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x255d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x255D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D5Cu;
        // 0x255d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255D64u;
    // 0x255d64: 0x0  nop
    ctx->pc = 0x255d64u;
    // NOP
    // 0x255d68: 0x0  nop
    ctx->pc = 0x255d68u;
    // NOP
    // 0x255d6c: 0x0  nop
    ctx->pc = 0x255d6cu;
    // NOP
    // 0x255d70: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x255D70u;
    {
        const bool branch_taken_0x255d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x255d70) {
            ctx->pc = 0x255DB8u;
            goto label_255db8;
        }
    }
    ctx->pc = 0x255D78u;
    // 0x255d78: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x255d78u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255d7c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x255d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x255d80: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x255d80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x255d84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255d88: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x255d88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x255d8c: 0xa4a7cd50  sh          $a3, -0x32B0($a1)
    ctx->pc = 0x255d8cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56CD50u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD50u, _value); } while (0);
    // 0x255d90: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255d94: 0x8463cd50  lh          $v1, -0x32B0($v1)
    ctx->pc = 0x255d94u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD50u));
    // 0x255d98: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x255D98u;
    {
        const bool branch_taken_0x255d98 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x255D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D98u;
        // 0x255d9c: 0xa486cd52  sh          $a2, -0x32AE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4294954322), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d98) {
            ctx->pc = 0x255DC0u;
            goto label_255dc0;
        }
    }
    ctx->pc = 0x255DA0u;
label_255da0:
    // 0x255da0: 0x103082a  slt         $at, $t0, $v1
    ctx->pc = 0x255da0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x255da4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x255DA4u;
    {
        const bool branch_taken_0x255da4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255da4) {
            ctx->pc = 0x255DF0u;
            goto label_255df0;
        }
    }
    ctx->pc = 0x255DACu;
    // 0x255dac: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x255DACu;
    {
        const bool branch_taken_0x255dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DACu;
        // 0x255db0: 0x84040  sll         $t0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255dac) {
            ctx->pc = 0x255DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255da0;
        }
    }
    ctx->pc = 0x255DB4u;
    // 0x255db4: 0x0  nop
    ctx->pc = 0x255db4u;
    // NOP
label_255db8:
    // 0x255db8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x255DB8u;
    {
        const bool branch_taken_0x255db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255db8) {
            ctx->pc = 0x255E20u;
            goto label_255e20;
        }
    }
    ctx->pc = 0x255DC0u;
label_255dc0:
    // 0x255dc0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x255dc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255dc4:
    // 0x255dc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255dc8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255dcc: 0x8463cd52  lh          $v1, -0x32AE($v1)
    ctx->pc = 0x255dccu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD52u));
    // 0x255dd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x255dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x255dd4: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x255DD4u;
    {
        const bool branch_taken_0x255dd4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x255DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DD4u;
        // 0x255dd8: 0xa488cd54  sh          $t0, -0x32AC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4294954324), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255dd4) {
            ctx->pc = 0x255DF8u;
            goto label_255df8;
        }
    }
    ctx->pc = 0x255DDCu;
label_255ddc:
    // 0x255ddc: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x255ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x255de0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x255DE0u;
    {
        const bool branch_taken_0x255de0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255de0) {
            ctx->pc = 0x255DFCu;
            goto label_255dfc;
        }
    }
    ctx->pc = 0x255DE8u;
    // 0x255de8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x255DE8u;
    {
        const bool branch_taken_0x255de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DE8u;
        // 0x255dec: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255de8) {
            ctx->pc = 0x255DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255ddc;
        }
    }
    ctx->pc = 0x255DF0u;
label_255df0:
    // 0x255df0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x255DF0u;
    {
        const bool branch_taken_0x255df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255df0) {
            ctx->pc = 0x255DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255dc4;
        }
    }
    ctx->pc = 0x255DF8u;
label_255df8:
    // 0x255df8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255dfc:
    // 0x255dfc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255e00: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255e04: 0xa465cd56  sh          $a1, -0x32AA($v1)
    ctx->pc = 0x255e04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56CD56u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD56u, _value); } while (0);
    // 0x255e08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255e0c: 0x8484cd54  lh          $a0, -0x32AC($a0)
    ctx->pc = 0x255e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD54u));
    // 0x255e10: 0x8463cd56  lh          $v1, -0x32AA($v1)
    ctx->pc = 0x255e10u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD56u));
    // 0x255e14: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x255e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x255e18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255e1c: 0xac64cd40  sw          $a0, -0x32C0($v1)
    ctx->pc = 0x255e1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD40u, _value); } while (0);
label_255e20:
    // 0x255e20: 0x3e00008  jr          $ra
    ctx->pc = 0x255E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255E28u;
    // 0x255e28: 0x0  nop
    ctx->pc = 0x255e28u;
    // NOP
    // 0x255e2c: 0x0  nop
    ctx->pc = 0x255e2cu;
    // NOP
    // 0x255e30: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x255E30u;
    {
        const bool branch_taken_0x255e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x255e30) {
            ctx->pc = 0x255E88u;
            goto label_255e88;
        }
    }
    ctx->pc = 0x255E38u;
    // 0x255e38: 0x848b0000  lh          $t3, 0x0($a0)
    ctx->pc = 0x255e38u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255e3c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x255e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x255e40: 0x848a0002  lh          $t2, 0x2($a0)
    ctx->pc = 0x255e40u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x255e44: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x255e44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255e48: 0x84890004  lh          $t1, 0x4($a0)
    ctx->pc = 0x255e48u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x255e4c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x255e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x255e50: 0x84880006  lh          $t0, 0x6($a0)
    ctx->pc = 0x255e50u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x255e54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255e58: 0xa4ebcd44  sh          $t3, -0x32BC($a3)
    ctx->pc = 0x255e58u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x56CD44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD44u, _value); } while (0);
    // 0x255e5c: 0xa4cacd46  sh          $t2, -0x32BA($a2)
    ctx->pc = 0x255e5cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CD46u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD46u, _value); } while (0);
    // 0x255e60: 0xa4a9cd48  sh          $t1, -0x32B8($a1)
    ctx->pc = 0x255e60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CD48u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD48u, _value); } while (0);
    // 0x255e64: 0xa468cd4a  sh          $t0, -0x32B6($v1)
    ctx->pc = 0x255e64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CD4Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD4Au, _value); } while (0);
    // 0x255e68: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x255e68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x255e6c: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x255E6Cu;
    {
        const bool branch_taken_0x255e6c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x255E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E6Cu;
        // 0x255e70: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e6c) {
            ctx->pc = 0x255E90u;
            goto label_255e90;
        }
    }
    ctx->pc = 0x255E74u;
label_255e74:
    // 0x255e74: 0x183082a  slt         $at, $t4, $v1
    ctx->pc = 0x255e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x255e78: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x255E78u;
    {
        const bool branch_taken_0x255e78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255e78) {
            ctx->pc = 0x255EC0u;
            goto label_255ec0;
        }
    }
    ctx->pc = 0x255E80u;
    // 0x255e80: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x255E80u;
    {
        const bool branch_taken_0x255e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E80u;
        // 0x255e84: 0xc6040  sll         $t4, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e80) {
            ctx->pc = 0x255E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e74;
        }
    }
    ctx->pc = 0x255E88u;
label_255e88:
    // 0x255e88: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x255E88u;
    {
        const bool branch_taken_0x255e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255e88) {
            ctx->pc = 0x255EF4u;
            goto label_255ef4;
        }
    }
    ctx->pc = 0x255E90u;
label_255e90:
    // 0x255e90: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x255e90u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255e94:
    // 0x255e94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255e98: 0xa46ccd4c  sh          $t4, -0x32B4($v1)
    ctx->pc = 0x255e98u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x56CD4Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD4Cu, _value); } while (0);
    // 0x255e9c: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x255e9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x255ea0: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x255EA0u;
    {
        const bool branch_taken_0x255ea0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x255EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EA0u;
        // 0x255ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ea0) {
            ctx->pc = 0x255EC8u;
            goto label_255ec8;
        }
    }
    ctx->pc = 0x255EA8u;
label_255ea8:
    // 0x255ea8: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x255ea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x255eac: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x255EACu;
    {
        const bool branch_taken_0x255eac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255eac) {
            ctx->pc = 0x255ECCu;
            goto label_255ecc;
        }
    }
    ctx->pc = 0x255EB4u;
    // 0x255eb4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x255EB4u;
    {
        const bool branch_taken_0x255eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EB4u;
        // 0x255eb8: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255eb4) {
            ctx->pc = 0x255EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255ea8;
        }
    }
    ctx->pc = 0x255EBCu;
    // 0x255ebc: 0x0  nop
    ctx->pc = 0x255ebcu;
    // NOP
label_255ec0:
    // 0x255ec0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x255EC0u;
    {
        const bool branch_taken_0x255ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255ec0) {
            ctx->pc = 0x255E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e94;
        }
    }
    ctx->pc = 0x255EC8u;
label_255ec8:
    // 0x255ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255ecc:
    // 0x255ecc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255ed0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255ed4: 0xa465cd4e  sh          $a1, -0x32B2($v1)
    ctx->pc = 0x255ed4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56CD4Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD4Eu, _value); } while (0);
    // 0x255ed8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255edc: 0x8484cd4c  lh          $a0, -0x32B4($a0)
    ctx->pc = 0x255edcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x255ee0: 0x8463cd4e  lh          $v1, -0x32B2($v1)
    ctx->pc = 0x255ee0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Eu));
    // 0x255ee4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x255ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x255ee8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255eec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x255eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x255ef0: 0xac64cd34  sw          $a0, -0x32CC($v1)
    ctx->pc = 0x255ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954292), GPR_U32(ctx, 4));
label_255ef4:
    // 0x255ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x255EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255EFCu;
    // 0x255efc: 0x0  nop
    ctx->pc = 0x255efcu;
    // NOP
    // 0x255f00: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255f04: 0x3e00008  jr          $ra
    ctx->pc = 0x255F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F04u;
        // 0x255f08: 0xac64cd24  sw          $a0, -0x32DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255F0Cu;
    // 0x255f0c: 0x0  nop
    ctx->pc = 0x255f0cu;
    // NOP
    ctx->pc = 0x255f10u;
}
