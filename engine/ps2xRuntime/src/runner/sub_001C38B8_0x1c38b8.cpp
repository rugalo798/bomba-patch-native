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

// Function: sub_001C38B8
// Address: 0x1c38b8 - 0x1c3998
void sub_001C38B8_0x1c38b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C38B8_0x1c38b8");
#endif

    switch (ctx->pc) {
        case 0x1c3900u: goto label_1c3900;
        case 0x1c3948u: goto label_1c3948;
        default: break;
    }

    ctx->pc = 0x1c38b8u;

    // 0x1c38b8: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1c38b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c38bc: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x1c38bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c38c0: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C38C0u;
    {
        const bool branch_taken_0x1c38c0 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1C38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38C0u;
        // 0x1c38c4: 0x27bdfec0  addiu       $sp, $sp, -0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38c0) {
            ctx->pc = 0x1C38D8u;
            goto label_1c38d8;
        }
    }
    ctx->pc = 0x1C38C8u;
    // 0x1c38c8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c38c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c38cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C38CCu;
    {
        const bool branch_taken_0x1c38cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C38D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38CCu;
        // 0x1c38d0: 0x52823  negu        $a1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38cc) {
            ctx->pc = 0x1C38DCu;
            goto label_1c38dc;
        }
    }
    ctx->pc = 0x1C38D4u;
    // 0x1c38d4: 0x0  nop
    ctx->pc = 0x1c38d4u;
    // NOP
label_1c38d8:
    // 0x1c38d8: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1c38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1c38dc:
    // 0x1c38dc: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c38dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c38e0: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x1c38e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1c38e4: 0x27a70134  addiu       $a3, $sp, 0x134
    ctx->pc = 0x1c38e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1c38e8: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x1c38e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c38ec: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C38ECu;
    {
        const bool branch_taken_0x1c38ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38ECu;
        // 0x1c38f0: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38ec) {
            ctx->pc = 0x1C3970u;
            goto label_1c3970;
        }
    }
    ctx->pc = 0x1C38F4u;
    // 0x1c38f4: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x1c38f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c38f8: 0xa8001a  div         $zero, $a1, $t0
    ctx->pc = 0x1c38f8u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c38fc: 0x0  nop
    ctx->pc = 0x1c38fcu;
    // NOP
label_1c3900:
    // 0x1c3900: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c3900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c3904: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C3904u;
    {
        const bool branch_taken_0x1c3904 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3904) {
            ctx->pc = 0x1C3908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3904u;
            // 0x1c3908: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C390Cu;
            goto label_1c390c;
        }
    }
    ctx->pc = 0x1C390Cu;
label_1c390c:
    // 0x1c390c: 0x1812  mflo        $v1
    ctx->pc = 0x1c390cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c3910: 0x1010  mfhi        $v0
    ctx->pc = 0x1c3910u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c3914: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1c3914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3918: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1c3918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1c391c: 0x28a3000a  slti        $v1, $a1, 0xA
    ctx->pc = 0x1c391cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c3920: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1c3920u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3924: 0x5060fff6  beql        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C3924u;
    {
        const bool branch_taken_0x1c3924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3924) {
            ctx->pc = 0x1C3928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3924u;
            // 0x1c3928: 0xa8001a  div         $zero, $a1, $t0 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3900;
        }
    }
    ctx->pc = 0x1C392Cu;
    // 0x1c392c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c392cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c3930: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x1c3930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1c3934: 0xe9182b  sltu        $v1, $a3, $t1
    ctx->pc = 0x1c3934u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1c3938: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C3938u;
    {
        const bool branch_taken_0x1c3938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3938u;
        // 0x1c393c: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3938) {
            ctx->pc = 0x1C3988u;
            goto label_1c3988;
        }
    }
    ctx->pc = 0x1C3940u;
    // 0x1c3940: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1c3940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3944: 0x0  nop
    ctx->pc = 0x1c3944u;
    // NOP
label_1c3948:
    // 0x1c3948: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1c3948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c394c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c394cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c3950: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x1c3950u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c3954: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c3954u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3958: 0x0  nop
    ctx->pc = 0x1c3958u;
    // NOP
    // 0x1c395c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C395Cu;
    {
        const bool branch_taken_0x1c395c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C395Cu;
        // 0x1c3960: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c395c) {
            ctx->pc = 0x1C3948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3948;
        }
    }
    ctx->pc = 0x1C3964u;
    // 0x1c3964: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3964u;
    {
        const bool branch_taken_0x1c3964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3964u;
        // 0x1c3968: 0xc41023  subu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3964) {
            ctx->pc = 0x1C398Cu;
            goto label_1c398c;
        }
    }
    ctx->pc = 0x1C396Cu;
    // 0x1c396c: 0x0  nop
    ctx->pc = 0x1c396cu;
    // NOP
label_1c3970:
    // 0x1c3970: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1c3970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c3974: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x1c3974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1c3978: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1c3978u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c397c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c397cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c3980: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1c3980u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3984: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c3984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1c3988:
    // 0x1c3988: 0xc41023  subu        $v0, $a2, $a0
    ctx->pc = 0x1c3988u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1c398c:
    // 0x1c398c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C398Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C398Cu;
        // 0x1c3990: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C398Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3994u;
    // 0x1c3994: 0x0  nop
    ctx->pc = 0x1c3994u;
    // NOP
    ctx->pc = 0x1c3998u;
}
