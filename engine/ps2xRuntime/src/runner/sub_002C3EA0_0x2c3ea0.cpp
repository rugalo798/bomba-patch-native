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

// Function: sub_002C3EA0
// Address: 0x2c3ea0 - 0x2c3f50
void sub_002C3EA0_0x2c3ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3EA0_0x2c3ea0");
#endif

    switch (ctx->pc) {
        case 0x2c3ef4u: goto label_2c3ef4;
        case 0x2c3f2cu: goto label_2c3f2c;
        case 0x2c3f34u: goto label_2c3f34;
        case 0x2c3f44u: goto label_2c3f44;
        default: break;
    }

    ctx->pc = 0x2c3ea0u;

    // 0x2c3ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3ea4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c3ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2c3ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3eac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c3eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c3eb0: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c3eb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c3eb4: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c3eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
    // 0x2c3eb8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c3eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c3ebc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c3ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3ec0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x2c3ec0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3ec4: 0x10a3001f  beq         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C3EC4u;
    {
        const bool branch_taken_0x2c3ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3ec4) {
            ctx->pc = 0x2C3F44u;
            goto label_2c3f44;
        }
    }
    ctx->pc = 0x2C3ECCu;
    // 0x2c3ecc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c3eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3ed0: 0x10a4001c  beq         $a1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C3ED0u;
    {
        const bool branch_taken_0x2c3ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c3ed0) {
            ctx->pc = 0x2C3F44u;
            goto label_2c3f44;
        }
    }
    ctx->pc = 0x2C3ED8u;
    // 0x2c3ed8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3edc: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x2c3edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x2c3ee0: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2c3ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2c3ee4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c3ee4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c3ee8: 0x2812  mflo        $a1
    ctx->pc = 0x2c3ee8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2c3eec: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x2C3EECu;
    SET_GPR_U32(ctx, 31, 0x2C3EF4u);
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C3EECu, 0x2C3EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3EF4u;
label_2c3ef4:
    // 0x2c3ef4: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c3ef8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c3ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c3efc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3EFCu;
    {
        const bool branch_taken_0x2c3efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3EFCu;
        // 0x2c3f00: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3efc) {
            ctx->pc = 0x2C3F18u;
            goto label_2c3f18;
        }
    }
    ctx->pc = 0x2C3F04u;
    // 0x2c3f04: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c3f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c3f08: 0x24633ea0  addiu       $v1, $v1, 0x3EA0
    ctx->pc = 0x2c3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16032));
    // 0x2c3f0c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3F0Cu;
    {
        const bool branch_taken_0x2c3f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c3f0c) {
            ctx->pc = 0x2C3F18u;
            goto label_2c3f18;
        }
    }
    ctx->pc = 0x2C3F14u;
    // 0x2c3f14: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c3f14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c3f18:
    // 0x2c3f18: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c3f1c: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c3f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c3f20: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c3f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c3f24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3F24u;
    {
        const bool branch_taken_0x2c3f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3f24) {
            ctx->pc = 0x2C3F34u;
            goto label_2c3f34;
        }
    }
    ctx->pc = 0x2C3F2Cu;
label_2c3f2c:
    // 0x2c3f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3F2Cu;
    {
        const bool branch_taken_0x2c3f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3F2Cu;
        // 0x2c3f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3f2c) {
            ctx->pc = 0x2C3F48u;
            goto label_2c3f48;
        }
    }
    ctx->pc = 0x2C3F34u;
label_2c3f34:
    // 0x2c3f34: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c3f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c3f38: 0x246341e0  addiu       $v1, $v1, 0x41E0
    ctx->pc = 0x2c3f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
    // 0x2c3f3c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C3F3Cu;
    {
        const bool branch_taken_0x2c3f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3F3Cu;
        // 0x2c3f40: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3f3c) {
            ctx->pc = 0x2C3F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3f2c;
        }
    }
    ctx->pc = 0x2C3F44u;
label_2c3f44:
    // 0x2c3f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c3f48:
    // 0x2c3f48: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3F48u;
        // 0x2c3f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3F50u;
}
