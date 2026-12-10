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

// Function: sub_001D31E0
// Address: 0x1d31e0 - 0x1d3290
void sub_001D31E0_0x1d31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D31E0_0x1d31e0");
#endif

    switch (ctx->pc) {
        case 0x1d3204u: goto label_1d3204;
        case 0x1d3254u: goto label_1d3254;
        default: break;
    }

    ctx->pc = 0x1d31e0u;

    // 0x1d31e0: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x1d31e0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d31e4: 0x30e30080  andi        $v1, $a3, 0x80
    ctx->pc = 0x1d31e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)128);
    // 0x1d31e8: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D31E8u;
    {
        const bool branch_taken_0x1d31e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d31e8) {
            ctx->pc = 0x1D31ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D31E8u;
            // 0x1d31ec: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3238u;
            goto label_1d3238;
        }
    }
    ctx->pc = 0x1D31F0u;
    // 0x1d31f0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1d31f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d31f4: 0x64080080  daddiu      $t0, $zero, 0x80
    ctx->pc = 0x1d31f4u;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x1d31f8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x1d31f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d31fc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1d31fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d3200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d3200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3204:
    // 0x1d3204: 0xca1823  subu        $v1, $a2, $t2
    ctx->pc = 0x1d3204u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1d3208: 0x651804  sllv        $v1, $a1, $v1
    ctx->pc = 0x1d3208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x1d320c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d320cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3210: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x1d3210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1d3214: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1d3214u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3218: 0x1071824  and         $v1, $t0, $a3
    ctx->pc = 0x1d3218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x1d321c: 0x15030006  bne         $t0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D321Cu;
    {
        const bool branch_taken_0x1d321c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d321c) {
            ctx->pc = 0x1D3238u;
            goto label_1d3238;
        }
    }
    ctx->pc = 0x1D3224u;
    // 0x1d3224: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1d3224u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3228: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1d3228u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1d322c: 0x29410007  slti        $at, $t2, 0x7
    ctx->pc = 0x1d322cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d3230: 0x1420fff4  bnez        $at, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D3230u;
    {
        const bool branch_taken_0x1d3230 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3230) {
            ctx->pc = 0x1D3204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3204;
        }
    }
    ctx->pc = 0x1D3238u;
label_1d3238:
    // 0x1d3238: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d323c: 0xa069a87c  sb          $t1, -0x5784($v1)
    ctx->pc = 0x1d323cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x50A87Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A87Cu, _value); } while (0);
    // 0x1d3240: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3244: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D3244u;
    {
        const bool branch_taken_0x1d3244 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3244u;
        // 0x1d3248: 0xac60a878  sw          $zero, -0x5788($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944888), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3244) {
            ctx->pc = 0x1D3278u;
            goto label_1d3278;
        }
    }
    ctx->pc = 0x1D324Cu;
    // 0x1d324c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d324cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d3250: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1d3254:
    // 0x1d3254: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x1d3254u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d3258: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1d3258u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1d325c: 0x8ca6a878  lw          $a2, -0x5788($a1)
    ctx->pc = 0x1d325cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294944888)));
    // 0x1d3260: 0x938c0  sll         $a3, $t1, 3
    ctx->pc = 0x1d3260u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1d3264: 0xe83804  sllv        $a3, $t0, $a3
    ctx->pc = 0x1d3264u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 7) & 0x1F));
    // 0x1d3268: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d3268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d326c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1d326cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1d3270: 0x1520fff8  bnez        $t1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D3270u;
    {
        const bool branch_taken_0x1d3270 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3270u;
        // 0x1d3274: 0xac66a878  sw          $a2, -0x5788($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944888), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3270) {
            ctx->pc = 0x1D3254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3254;
        }
    }
    ctx->pc = 0x1D3278u;
label_1d3278:
    // 0x1d3278: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d327c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d327cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3280: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3280u;
        // 0x1d3284: 0xac64a870  sw          $a0, -0x5790($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944880), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3288u;
    // 0x1d3288: 0x0  nop
    ctx->pc = 0x1d3288u;
    // NOP
    // 0x1d328c: 0x0  nop
    ctx->pc = 0x1d328cu;
    // NOP
    ctx->pc = 0x1d3290u;
}
