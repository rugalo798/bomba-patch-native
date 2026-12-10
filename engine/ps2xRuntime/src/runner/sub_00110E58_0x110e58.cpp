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

// Function: sub_00110E58
// Address: 0x110e58 - 0x110f00
void sub_00110E58_0x110e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110E58_0x110e58");
#endif

    switch (ctx->pc) {
        case 0x110e80u: goto label_110e80;
        case 0x110edcu: goto label_110edc;
        default: break;
    }

    ctx->pc = 0x110e58u;

    // 0x110e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x110e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x110e5c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110e60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110e64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x110e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e68: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110e6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x110e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x110e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x110e74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x110e74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e78: 0xc04785c  jal         func_11E170
    ctx->pc = 0x110E78u;
    SET_GPR_U32(ctx, 31, 0x110E80u);
    ctx->pc = 0x110E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E78u;
    // 0x110e7c: 0x3c0508ca  lui         $a1, 0x8CA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x110E78u, 0x110E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E80u;
label_110e80:
    // 0x110e80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110e84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x110e84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x110e88: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110E88u;
    {
        const bool branch_taken_0x110e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x110e88) {
            ctx->pc = 0x110E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E88u;
            // 0x110e8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E90u;
            goto label_110e90;
        }
    }
    ctx->pc = 0x110E90u;
label_110e90:
    // 0x110e90: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x110E90u;
    {
        const bool branch_taken_0x110e90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x110E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E90u;
        // 0x110e94: 0x3c0308ca  lui         $v1, 0x8CA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2250 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110e90) {
            ctx->pc = 0x110EE8u;
            goto label_110ee8;
        }
    }
    ctx->pc = 0x110E98u;
    // 0x110e98: 0x3c0508ca  lui         $a1, 0x8CA
    ctx->pc = 0x110e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    // 0x110e9c: 0x430019  multu       $v0, $v1
    ctx->pc = 0x110e9cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x110ea0: 0x3012  mflo        $a2
    ctx->pc = 0x110ea0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x110ea4: 0x1810  mfhi        $v1
    ctx->pc = 0x110ea4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x110ea8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x110ea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x110eac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x110eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x110eb0: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x110eb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x110eb4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x110eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x110eb8: 0x223182f  dsubu       $v1, $s1, $v1
    ctx->pc = 0x110eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) - GPR_U64(ctx, 3));
    // 0x110ebc: 0x31178  dsll        $v0, $v1, 5
    ctx->pc = 0x110ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 5);
    // 0x110ec0: 0x43102f  dsubu       $v0, $v0, $v1
    ctx->pc = 0x110ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x110ec4: 0x221b8  dsll        $a0, $v0, 6
    ctx->pc = 0x110ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 6);
    // 0x110ec8: 0x82202f  dsubu       $a0, $a0, $v0
    ctx->pc = 0x110ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 2));
    // 0x110ecc: 0x420f8  dsll        $a0, $a0, 3
    ctx->pc = 0x110eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 3);
    // 0x110ed0: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x110ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x110ed4: 0xc04785c  jal         func_11E170
    ctx->pc = 0x110ED4u;
    SET_GPR_U32(ctx, 31, 0x110EDCu);
    ctx->pc = 0x110ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110ED4u;
    // 0x110ed8: 0x421b8  dsll        $a0, $a0, 6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x110ED4u, 0x110EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110EDCu;
label_110edc:
    // 0x110edc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110ee0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x110ee0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x110ee4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x110ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_110ee8:
    // 0x110ee8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x110ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110eec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110eecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110ef0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110ef0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110ef4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110ef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x110EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EF8u;
        // 0x110efc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110F00u;
}
