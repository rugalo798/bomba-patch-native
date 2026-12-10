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

// Function: sub_002D9950
// Address: 0x2d9950 - 0x2d99e0
void sub_002D9950_0x2d9950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9950_0x2d9950");
#endif

    switch (ctx->pc) {
        case 0x2d998cu: goto label_2d998c;
        case 0x2d99ccu: goto label_2d99cc;
        default: break;
    }

    ctx->pc = 0x2d9950u;

    // 0x2d9950: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2D9950u;
    {
        const bool branch_taken_0x2d9950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9950u;
        // 0x2d9954: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9950) {
            ctx->pc = 0x2D99CCu;
            goto label_2d99cc;
        }
    }
    ctx->pc = 0x2D9958u;
    // 0x2d9958: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x2D9958u;
    {
        const bool branch_taken_0x2d9958 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9958) {
            ctx->pc = 0x2D99CCu;
            goto label_2d99cc;
        }
    }
    ctx->pc = 0x2D9960u;
    // 0x2d9960: 0x54a0000a  bnel        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2D9960u;
    {
        const bool branch_taken_0x2d9960 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9960) {
            ctx->pc = 0x2D9964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9960u;
            // 0x2d9964: 0x90830002  lbu         $v1, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D998Cu;
            goto label_2d998c;
        }
    }
    ctx->pc = 0x2D9968u;
    // 0x2d9968: 0xc4830048  lwc1        $f3, 0x48($a0)
    ctx->pc = 0x2d9968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d996c: 0xc482004c  lwc1        $f2, 0x4C($a0)
    ctx->pc = 0x2d996cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9970: 0xc4810050  lwc1        $f1, 0x50($a0)
    ctx->pc = 0x2d9970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9974: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x2d9974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9978: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x2d9978u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2d997c: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x2d997cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x2d9980: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x2d9980u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x2d9984: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D9984u;
    {
        const bool branch_taken_0x2d9984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9984u;
        // 0x2d9988: 0xe4c0000c  swc1        $f0, 0xC($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9984) {
            ctx->pc = 0x2D99C4u;
            goto label_2d99c4;
        }
    }
    ctx->pc = 0x2D998Cu;
label_2d998c:
    // 0x2d998c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d998cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d9990: 0x24425fc0  addiu       $v0, $v0, 0x5FC0
    ctx->pc = 0x2d9990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24512));
    // 0x2d9994: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d9994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d9998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d999c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2d999cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d99a0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2d99a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d99a4: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x2d99a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2d99a8: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x2d99a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2d99ac: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x2d99acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x2d99b0: 0xc4800050  lwc1        $f0, 0x50($a0)
    ctx->pc = 0x2d99b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d99b4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x2d99b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2d99b8: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x2d99b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x2d99bc: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x2d99bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d99c0: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x2d99c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
label_2d99c4:
    // 0x2d99c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D99C4u;
    {
        const bool branch_taken_0x2d99c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D99C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D99C4u;
        // 0x2d99c8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d99c4) {
            ctx->pc = 0x2D99D0u;
            goto label_2d99d0;
        }
    }
    ctx->pc = 0x2D99CCu;
label_2d99cc:
    // 0x2d99cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d99ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d99d0:
    // 0x2d99d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D99D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D99D0u;
        // 0x2d99d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D99D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D99D8u;
    // 0x2d99d8: 0x0  nop
    ctx->pc = 0x2d99d8u;
    // NOP
    // 0x2d99dc: 0x0  nop
    ctx->pc = 0x2d99dcu;
    // NOP
    ctx->pc = 0x2d99e0u;
}
