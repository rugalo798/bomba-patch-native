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

// Function: sub_0013F580
// Address: 0x13f580 - 0x13f680
void sub_0013F580_0x13f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F580_0x13f580");
#endif

    switch (ctx->pc) {
        case 0x13f668u: goto label_13f668;
        default: break;
    }

    ctx->pc = 0x13f580u;

    // 0x13f580: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f584: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x13f584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x13f588: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x13f588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x13f58c: 0x240a004a  addiu       $t2, $zero, 0x4A
    ctx->pc = 0x13f58cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x13f590: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x13f590u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x13f594: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13f594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13f598: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x13f598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x13f59c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x13f59cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x13f5a0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x13f5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x13f5a4: 0x2409003f  addiu       $t1, $zero, 0x3F
    ctx->pc = 0x13f5a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x13f5a8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x13f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x13f5ac: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x13f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x13f5b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13f5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13f5b4: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x13f5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x13f5b8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13f5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13f5bc: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x13f5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x13f5c0: 0x24020eee  addiu       $v0, $zero, 0xEEE
    ctx->pc = 0x13f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3822));
    // 0x13f5c4: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x13f5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x13f5c8: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x13f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13f5cc: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x13f5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x13f5d0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f5d4: 0xdc4bd9f0  ld          $t3, -0x2610($v0)
    ctx->pc = 0x13f5d4u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x4DD9F0u));
    // 0x13f5d8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f5dc: 0xfc8b0020  sd          $t3, 0x20($a0)
    ctx->pc = 0x13f5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 11));
    // 0x13f5e0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13f5e4: 0xfc8a0038  sd          $t2, 0x38($a0)
    ctx->pc = 0x13f5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 10));
    // 0x13f5e8: 0x34480101  ori         $t0, $v0, 0x101
    ctx->pc = 0x13f5e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13f5ec: 0xdca5da10  ld          $a1, -0x25F0($a1)
    ctx->pc = 0x13f5ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 4294957584)));
    // 0x13f5f0: 0x3c026c03  lui         $v0, 0x6C03
    ctx->pc = 0x13f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27651 << 16));
    // 0x13f5f4: 0x344701fd  ori         $a3, $v0, 0x1FD
    ctx->pc = 0x13f5f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)509);
    // 0x13f5f8: 0x344603fd  ori         $a2, $v0, 0x3FD
    ctx->pc = 0x13f5f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1021);
    // 0x13f5fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f600: 0xfc850030  sd          $a1, 0x30($a0)
    ctx->pc = 0x13f600u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 5));
    // 0x13f604: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x13f604u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x13f608: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x13f608u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x13f60c: 0xfc800050  sd          $zero, 0x50($a0)
    ctx->pc = 0x13f60cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 0));
    // 0x13f610: 0xac880058  sw          $t0, 0x58($a0)
    ctx->pc = 0x13f610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 8));
    // 0x13f614: 0xac87005c  sw          $a3, 0x5C($a0)
    ctx->pc = 0x13f614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 7));
    // 0x13f618: 0x7863d820  lq          $v1, -0x27E0($v1)
    ctx->pc = 0x13f618u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x4DD820u));
    // 0x13f61c: 0x7c830060  sq          $v1, 0x60($a0)
    ctx->pc = 0x13f61cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), GPR_VEC(ctx, 3));
    // 0x13f620: 0x8f859b0c  lw          $a1, -0x64F4($gp)
    ctx->pc = 0x13f620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13f624: 0x78a300d0  lq          $v1, 0xD0($a1)
    ctx->pc = 0x13f624u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x13f628: 0x7c830070  sq          $v1, 0x70($a0)
    ctx->pc = 0x13f628u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 112), GPR_VEC(ctx, 3));
    // 0x13f62c: 0x78a300e0  lq          $v1, 0xE0($a1)
    ctx->pc = 0x13f62cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 224)));
    // 0x13f630: 0x7c830080  sq          $v1, 0x80($a0)
    ctx->pc = 0x13f630u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), GPR_VEC(ctx, 3));
    // 0x13f634: 0xfc800090  sd          $zero, 0x90($a0)
    ctx->pc = 0x13f634u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 144), GPR_U64(ctx, 0));
    // 0x13f638: 0xac880098  sw          $t0, 0x98($a0)
    ctx->pc = 0x13f638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 8));
    // 0x13f63c: 0xac86009c  sw          $a2, 0x9C($a0)
    ctx->pc = 0x13f63cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 6));
    // 0x13f640: 0x7c8000a0  sq          $zero, 0xA0($a0)
    ctx->pc = 0x13f640u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), GPR_VEC(ctx, 0));
    // 0x13f644: 0x9042da3d  lbu         $v0, -0x25C3($v0)
    ctx->pc = 0x13f644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Du));
    // 0x13f648: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13F648u;
    {
        const bool branch_taken_0x13f648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f648) {
            ctx->pc = 0x13F64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F648u;
            // 0x13f64c: 0x8f839b0c  lw          $v1, -0x64F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F668u;
            goto label_13f668;
        }
    }
    ctx->pc = 0x13F650u;
    // 0x13f650: 0x8f839b0c  lw          $v1, -0x64F4($gp)
    ctx->pc = 0x13f650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13f654: 0x786200f0  lq          $v0, 0xF0($v1)
    ctx->pc = 0x13f654u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x13f658: 0x7c8200b0  sq          $v0, 0xB0($a0)
    ctx->pc = 0x13f658u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), GPR_VEC(ctx, 2));
    // 0x13f65c: 0x78620100  lq          $v0, 0x100($v1)
    ctx->pc = 0x13f65cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x13f660: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13F660u;
    {
        const bool branch_taken_0x13f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F660u;
        // 0x13f664: 0x7c8200c0  sq          $v0, 0xC0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 192), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f660) {
            ctx->pc = 0x13F678u;
            goto label_13f678;
        }
    }
    ctx->pc = 0x13F668u;
label_13f668:
    // 0x13f668: 0x78620110  lq          $v0, 0x110($v1)
    ctx->pc = 0x13f668u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 272)));
    // 0x13f66c: 0x7c8200b0  sq          $v0, 0xB0($a0)
    ctx->pc = 0x13f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), GPR_VEC(ctx, 2));
    // 0x13f670: 0x78620120  lq          $v0, 0x120($v1)
    ctx->pc = 0x13f670u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 288)));
    // 0x13f674: 0x7c8200c0  sq          $v0, 0xC0($a0)
    ctx->pc = 0x13f674u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 192), GPR_VEC(ctx, 2));
label_13f678:
    // 0x13f678: 0x3e00008  jr          $ra
    ctx->pc = 0x13F678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F678u;
        // 0x13f67c: 0x248200d0  addiu       $v0, $a0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F680u;
}
