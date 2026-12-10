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

// Function: sub_00183F60
// Address: 0x183f60 - 0x184000
void sub_00183F60_0x183f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F60_0x183f60");
#endif

    switch (ctx->pc) {
        case 0x183f7cu: goto label_183f7c;
        case 0x183f90u: goto label_183f90;
        case 0x183f9cu: goto label_183f9c;
        case 0x183fb0u: goto label_183fb0;
        case 0x183fd0u: goto label_183fd0;
        default: break;
    }

    ctx->pc = 0x183f60u;

    // 0x183f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183f64: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x183F64u;
    {
        const bool branch_taken_0x183f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183f64) {
            ctx->pc = 0x183F9Cu;
            goto label_183f9c;
        }
    }
    ctx->pc = 0x183F6Cu;
    // 0x183f6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183F6Cu;
    {
        const bool branch_taken_0x183f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x183f6c) {
            ctx->pc = 0x183F7Cu;
            goto label_183f7c;
        }
    }
    ctx->pc = 0x183F74u;
    // 0x183f74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x183F74u;
    {
        const bool branch_taken_0x183f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F74u;
        // 0x183f78: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f74) {
            ctx->pc = 0x183FBCu;
            goto label_183fbc;
        }
    }
    ctx->pc = 0x183F7Cu;
label_183f7c:
    // 0x183f7c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183F7Cu;
    {
        const bool branch_taken_0x183f7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x183f7c) {
            ctx->pc = 0x183F90u;
            goto label_183f90;
        }
    }
    ctx->pc = 0x183F84u;
    // 0x183f84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183f88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x183F88u;
    {
        const bool branch_taken_0x183f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F88u;
        // 0x183f8c: 0x8c44fb20  lw          $a0, -0x4E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f88) {
            ctx->pc = 0x183FB8u;
            goto label_183fb8;
        }
    }
    ctx->pc = 0x183F90u;
label_183f90:
    // 0x183f90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183f94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x183F94u;
    {
        const bool branch_taken_0x183f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F94u;
        // 0x183f98: 0x8c44fb24  lw          $a0, -0x4DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966052)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f94) {
            ctx->pc = 0x183FB8u;
            goto label_183fb8;
        }
    }
    ctx->pc = 0x183F9Cu;
label_183f9c:
    // 0x183f9c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183F9Cu;
    {
        const bool branch_taken_0x183f9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x183f9c) {
            ctx->pc = 0x183FB0u;
            goto label_183fb0;
        }
    }
    ctx->pc = 0x183FA4u;
    // 0x183fa4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183fa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x183FA8u;
    {
        const bool branch_taken_0x183fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FA8u;
        // 0x183fac: 0x8c44fb28  lw          $a0, -0x4D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183fa8) {
            ctx->pc = 0x183FB8u;
            goto label_183fb8;
        }
    }
    ctx->pc = 0x183FB0u;
label_183fb0:
    // 0x183fb0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183fb4: 0x8c44fb2c  lw          $a0, -0x4D4($v0)
    ctx->pc = 0x183fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFB2Cu));
label_183fb8:
    // 0x183fb8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x183fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_183fbc:
    // 0x183fbc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x183fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x183fc0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x183FC0u;
    {
        const bool branch_taken_0x183fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183fc0) {
            ctx->pc = 0x183FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183FC0u;
            // 0x183fc4: 0x61900  sll         $v1, $a2, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183FD0u;
            goto label_183fd0;
        }
    }
    ctx->pc = 0x183FC8u;
    // 0x183fc8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x183FC8u;
    {
        const bool branch_taken_0x183fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FC8u;
        // 0x183fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183fc8) {
            ctx->pc = 0x183FF8u;
            goto label_183ff8;
        }
    }
    ctx->pc = 0x183FD0u;
label_183fd0:
    // 0x183fd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183fd4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x183fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x183fd8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x183fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183fdc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x183fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183fe0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x183fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183fe4: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x183fe4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x183fe8: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x183fe8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x183fec: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x183fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x183ff0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x183ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183ff4: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x183ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
label_183ff8:
    // 0x183ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x183FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184000u;
}
