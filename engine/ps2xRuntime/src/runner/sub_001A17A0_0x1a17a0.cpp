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

// Function: sub_001A17A0
// Address: 0x1a17a0 - 0x1a1830
void sub_001A17A0_0x1a17a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A17A0_0x1a17a0");
#endif

    switch (ctx->pc) {
        case 0x1a17f8u: goto label_1a17f8;
        case 0x1a1800u: goto label_1a1800;
        case 0x1a1808u: goto label_1a1808;
        case 0x1a1810u: goto label_1a1810;
        case 0x1a1818u: goto label_1a1818;
        default: break;
    }

    ctx->pc = 0x1a17a0u;

    // 0x1a17a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a17a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a17a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a17a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a17a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a17a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a17ac: 0x246300c0  addiu       $v1, $v1, 0xC0
    ctx->pc = 0x1a17acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x1a17b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a17b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a17b4: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1a17b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a17b8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1a17b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a17bc: 0x28c10023  slti        $at, $a2, 0x23
    ctx->pc = 0x1a17bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a17c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a17c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a17c4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A17C4u;
    {
        const bool branch_taken_0x1a17c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17C4u;
        // 0x1a17c8: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17c4) {
            ctx->pc = 0x1A1818u;
            goto label_1a1818;
        }
    }
    ctx->pc = 0x1A17CCu;
    // 0x1a17cc: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A17CCu;
    {
        const bool branch_taken_0x1a17cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a17cc) {
            ctx->pc = 0x1A1818u;
            goto label_1a1818;
        }
    }
    ctx->pc = 0x1A17D4u;
    // 0x1a17d4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a17d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a17d8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1a17d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a17dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a17dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a17e0: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1a17e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a17e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a17e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a17e8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A17E8u;
    {
        const bool branch_taken_0x1a17e8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a17e8) {
            ctx->pc = 0x1A17F8u;
            goto label_1a17f8;
        }
    }
    ctx->pc = 0x1A17F0u;
    // 0x1a17f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A17F0u;
    {
        const bool branch_taken_0x1a17f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17F0u;
        // 0x1a17f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17f0) {
            ctx->pc = 0x1A181Cu;
            goto label_1a181c;
        }
    }
    ctx->pc = 0x1A17F8u;
label_1a17f8:
    // 0x1a17f8: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A17F8u;
    {
        const bool branch_taken_0x1a17f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a17f8) {
            ctx->pc = 0x1A1808u;
            goto label_1a1808;
        }
    }
    ctx->pc = 0x1A1800u;
label_1a1800:
    // 0x1a1800: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1800u;
    {
        const bool branch_taken_0x1a1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1800u;
        // 0x1a1804: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1800) {
            ctx->pc = 0x1A1818u;
            goto label_1a1818;
        }
    }
    ctx->pc = 0x1A1808u;
label_1a1808:
    // 0x1a1808: 0xc06860c  jal         func_1A1830
    ctx->pc = 0x1A1808u;
    SET_GPR_U32(ctx, 31, 0x1A1810u);
    ctx->pc = 0x1A180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1808u;
    // 0x1a180c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1830u, 0x1A1808u, 0x1A1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1810u;
label_1a1810:
    // 0x1a1810: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1A1810u;
    {
        const bool branch_taken_0x1a1810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1810) {
            ctx->pc = 0x1A1800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1800;
        }
    }
    ctx->pc = 0x1A1818u;
label_1a1818:
    // 0x1a1818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a181c:
    // 0x1a181c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a181cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1820: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1820u;
        // 0x1a1824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1828u;
    // 0x1a1828: 0x0  nop
    ctx->pc = 0x1a1828u;
    // NOP
    // 0x1a182c: 0x0  nop
    ctx->pc = 0x1a182cu;
    // NOP
    ctx->pc = 0x1a1830u;
}
