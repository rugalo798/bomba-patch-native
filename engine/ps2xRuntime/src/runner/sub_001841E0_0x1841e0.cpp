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

// Function: sub_001841E0
// Address: 0x1841e0 - 0x1842d0
void sub_001841E0_0x1841e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001841E0_0x1841e0");
#endif

    switch (ctx->pc) {
        case 0x18420cu: goto label_18420c;
        case 0x184224u: goto label_184224;
        case 0x18422cu: goto label_18422c;
        case 0x184264u: goto label_184264;
        default: break;
    }

    ctx->pc = 0x1841e0u;

    // 0x1841e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1841e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1841e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1841e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1841e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1841e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1841ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1841ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1841f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1841f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1841f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1841f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1841f8: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1841F8u;
    {
        const bool branch_taken_0x1841f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1841FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1841F8u;
        // 0x1841fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1841f8) {
            ctx->pc = 0x18420Cu;
            goto label_18420c;
        }
    }
    ctx->pc = 0x184200u;
    // 0x184200: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184204: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x184204u;
    {
        const bool branch_taken_0x184204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184204u;
        // 0x184208: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184204) {
            ctx->pc = 0x184214u;
            goto label_184214;
        }
    }
    ctx->pc = 0x18420Cu;
label_18420c:
    // 0x18420c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18420cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184210: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x184210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_184214:
    // 0x184214: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x184214u;
    {
        const bool branch_taken_0x184214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184214) {
            ctx->pc = 0x184218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184214u;
            // 0x184218: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184224u;
            goto label_184224;
        }
    }
    ctx->pc = 0x18421Cu;
    // 0x18421c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x18421Cu;
    {
        const bool branch_taken_0x18421c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18421Cu;
        // 0x184220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18421c) {
            ctx->pc = 0x1842B8u;
            goto label_1842b8;
        }
    }
    ctx->pc = 0x184224u;
label_184224:
    // 0x184224: 0xc061128  jal         func_1844A0
    ctx->pc = 0x184224u;
    SET_GPR_U32(ctx, 31, 0x18422Cu);
    ctx->pc = 0x184228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184224u;
    // 0x184228: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1844A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1844A0u, 0x184224u, 0x18422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18422Cu;
label_18422c:
    // 0x18422c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18422cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184230: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x184230u;
    {
        const bool branch_taken_0x184230 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x184230) {
            ctx->pc = 0x184234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184230u;
            // 0x184234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1842B8u;
            goto label_1842b8;
        }
    }
    ctx->pc = 0x184238u;
    // 0x184238: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x184238u;
    {
        const bool branch_taken_0x184238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x184238) {
            ctx->pc = 0x184254u;
            goto label_184254;
        }
    }
    ctx->pc = 0x184240u;
    // 0x184240: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x184240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184244: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x184244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x184248: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x184248u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x18424c: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x18424cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184250: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x184250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_184254:
    // 0x184254: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x184254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x184258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x184258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18425c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18425Cu;
    SET_GPR_U32(ctx, 31, 0x184264u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18425Cu, 0x184264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184264u;
label_184264:
    // 0x184264: 0xc6240010  lwc1        $f4, 0x10($s1)
    ctx->pc = 0x184264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x184268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18426c: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x18426cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x184270: 0xc6260000  lwc1        $f6, 0x0($s1)
    ctx->pc = 0x184270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x184274: 0xc625000c  lwc1        $f5, 0xC($s1)
    ctx->pc = 0x184274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x184278: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x184278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18427c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x18427cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184280: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x184280u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x184284: 0x460110c1  sub.s       $f3, $f2, $f1
    ctx->pc = 0x184284u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x184288: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x184288u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x18428c: 0x46002842  mul.s       $f1, $f5, $f0
    ctx->pc = 0x18428cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x184290: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x184290u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x184294: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x184294u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x184298: 0x46002082  mul.s       $f2, $f4, $f0
    ctx->pc = 0x184298u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x18429c: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x18429cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1842a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1842a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1842a4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1842a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1842a8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1842a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1842ac: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1842acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1842b0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1842b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1842b4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1842b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_1842b8:
    // 0x1842b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1842b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1842bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1842bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1842c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1842c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1842c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1842c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1842c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1842C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1842CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842C8u;
        // 0x1842cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1842C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1842D0u;
}
