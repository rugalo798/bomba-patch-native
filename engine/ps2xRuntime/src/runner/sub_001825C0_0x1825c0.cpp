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

// Function: sub_001825C0
// Address: 0x1825c0 - 0x1826c0
void sub_001825C0_0x1825c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001825C0_0x1825c0");
#endif

    switch (ctx->pc) {
        case 0x182604u: goto label_182604;
        case 0x18262cu: goto label_18262c;
        case 0x182658u: goto label_182658;
        case 0x182660u: goto label_182660;
        case 0x182668u: goto label_182668;
        case 0x182670u: goto label_182670;
        case 0x1826acu: goto label_1826ac;
        default: break;
    }

    ctx->pc = 0x1825c0u;

    // 0x1825c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1825c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1825c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1825c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1825c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1825c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1825cc: 0x8063fa73  lb          $v1, -0x58D($v1)
    ctx->pc = 0x1825ccu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x4FFA73u));
    // 0x1825d0: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1825D0u;
    {
        const bool branch_taken_0x1825d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1825d0) {
            ctx->pc = 0x1826ACu;
            goto label_1826ac;
        }
    }
    ctx->pc = 0x1825D8u;
    // 0x1825d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1825d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1825dc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1825dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1825e0: 0x8063fa72  lb          $v1, -0x58E($v1)
    ctx->pc = 0x1825e0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x4FFA72u));
    // 0x1825e4: 0x2484fa74  addiu       $a0, $a0, -0x58C
    ctx->pc = 0x1825e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965876));
    // 0x1825e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1825e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1825ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1825ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1825f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1825f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1825f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1825F4u;
    {
        const bool branch_taken_0x1825f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1825f4) {
            ctx->pc = 0x182604u;
            goto label_182604;
        }
    }
    ctx->pc = 0x1825FCu;
    // 0x1825fc: 0xc050284  jal         func_140A10
    ctx->pc = 0x1825FCu;
    SET_GPR_U32(ctx, 31, 0x182604u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1825FCu, 0x182604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182604u;
label_182604:
    // 0x182604: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182608: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18260c: 0x8465fa70  lh          $a1, -0x590($v1)
    ctx->pc = 0x18260cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x4FFA70u));
    // 0x182610: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182614: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182618: 0xa485fa70  sh          $a1, -0x590($a0)
    ctx->pc = 0x182618u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFA70u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFA70u, _value); } while (0);
    // 0x18261c: 0x8463fa70  lh          $v1, -0x590($v1)
    ctx->pc = 0x18261cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFA70u));
    // 0x182620: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x182620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x182624: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x182624u;
    {
        const bool branch_taken_0x182624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x182624) {
            ctx->pc = 0x182670u;
            goto label_182670;
        }
    }
    ctx->pc = 0x18262Cu;
label_18262c:
    // 0x18262c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18262cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182630: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182634: 0x8063fa72  lb          $v1, -0x58E($v1)
    ctx->pc = 0x182634u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x4FFA72u));
    // 0x182638: 0x2484fa74  addiu       $a0, $a0, -0x58C
    ctx->pc = 0x182638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965876));
    // 0x18263c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18263cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182640: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x182640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x182644: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x182644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182648: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x182648u;
    {
        const bool branch_taken_0x182648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x182648) {
            ctx->pc = 0x1826ACu;
            goto label_1826ac;
        }
    }
    ctx->pc = 0x182650u;
    // 0x182650: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x182650u;
    SET_GPR_U32(ctx, 31, 0x182658u);
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x182650u, 0x182658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182658u;
label_182658:
    // 0x182658: 0xc050218  jal         func_140860
    ctx->pc = 0x182658u;
    SET_GPR_U32(ctx, 31, 0x182660u);
    ctx->pc = 0x18265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182658u;
    // 0x18265c: 0x2404274b  addiu       $a0, $zero, 0x274B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10059));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x182658u, 0x182660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182660u;
label_182660:
    // 0x182660: 0xc050200  jal         func_140800
    ctx->pc = 0x182660u;
    SET_GPR_U32(ctx, 31, 0x182668u);
    ctx->pc = 0x182664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182660u;
    // 0x182664: 0x2404274b  addiu       $a0, $zero, 0x274B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10059));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x182660u, 0x182668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182668u;
label_182668:
    // 0x182668: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x182668u;
    {
        const bool branch_taken_0x182668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182668u;
        // 0x18266c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182668) {
            ctx->pc = 0x1826B0u;
            goto label_1826b0;
        }
    }
    ctx->pc = 0x182670u;
label_182670:
    // 0x182670: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182674: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182678: 0x8085fa72  lb          $a1, -0x58E($a0)
    ctx->pc = 0x182678u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x4FFA72u));
    // 0x18267c: 0xa460fa70  sh          $zero, -0x590($v1)
    ctx->pc = 0x18267cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA70u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFA70u, _value); } while (0);
    // 0x182680: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182684: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x182684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x182688: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x182688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18268c: 0xa065fa72  sb          $a1, -0x58E($v1)
    ctx->pc = 0x18268cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFA72u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFA72u, _value); } while (0);
    // 0x182690: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x182690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x182694: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x182694u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x182698: 0x1464ffe4  bne         $v1, $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x182698u;
    {
        const bool branch_taken_0x182698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x182698) {
            ctx->pc = 0x18262Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18262c;
        }
    }
    ctx->pc = 0x1826A0u;
    // 0x1826a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1826a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1826a4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1826A4u;
    {
        const bool branch_taken_0x1826a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1826A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1826A4u;
        // 0x1826a8: 0xa060fa72  sb          $zero, -0x58E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965874), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1826a4) {
            ctx->pc = 0x18262Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18262c;
        }
    }
    ctx->pc = 0x1826ACu;
label_1826ac:
    // 0x1826ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1826acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1826b0:
    // 0x1826b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1826B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1826B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1826B0u;
        // 0x1826b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1826B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1826B8u;
    // 0x1826b8: 0x0  nop
    ctx->pc = 0x1826b8u;
    // NOP
    // 0x1826bc: 0x0  nop
    ctx->pc = 0x1826bcu;
    // NOP
    ctx->pc = 0x1826c0u;
}
