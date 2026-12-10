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

// Function: sub_00140E40
// Address: 0x140e40 - 0x141030
void sub_00140E40_0x140e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140E40_0x140e40");
#endif

    switch (ctx->pc) {
        case 0x140e54u: goto label_140e54;
        case 0x140e5cu: goto label_140e5c;
        case 0x140e64u: goto label_140e64;
        case 0x140e6cu: goto label_140e6c;
        case 0x140e74u: goto label_140e74;
        case 0x140e88u: goto label_140e88;
        case 0x140fbcu: goto label_140fbc;
        case 0x140ff8u: goto label_140ff8;
        case 0x141008u: goto label_141008;
        default: break;
    }

    ctx->pc = 0x140e40u;

    // 0x140e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x140e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x140e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x140e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140e4c: 0xc050764  jal         func_141D90
    ctx->pc = 0x140E4Cu;
    SET_GPR_U32(ctx, 31, 0x140E54u);
    ctx->pc = 0x140E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140E4Cu;
    // 0x140e50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D90u, 0x140E4Cu, 0x140E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E54u;
label_140e54:
    // 0x140e54: 0xc0505d4  jal         func_141750
    ctx->pc = 0x140E54u;
    SET_GPR_U32(ctx, 31, 0x140E5Cu);
    ctx->pc = 0x141750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141750u, 0x140E54u, 0x140E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E5Cu;
label_140e5c:
    // 0x140e5c: 0xc051688  jal         func_145A20
    ctx->pc = 0x140E5Cu;
    SET_GPR_U32(ctx, 31, 0x140E64u);
    ctx->pc = 0x145A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145A20u, 0x140E5Cu, 0x140E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E64u;
label_140e64:
    // 0x140e64: 0xc0516cc  jal         func_145B30
    ctx->pc = 0x140E64u;
    SET_GPR_U32(ctx, 31, 0x140E6Cu);
    ctx->pc = 0x145B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145B30u, 0x140E64u, 0x140E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E6Cu;
label_140e6c:
    // 0x140e6c: 0xc050818  jal         func_142060
    ctx->pc = 0x140E6Cu;
    SET_GPR_U32(ctx, 31, 0x140E74u);
    ctx->pc = 0x142060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142060u, 0x140E6Cu, 0x140E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E74u;
label_140e74:
    // 0x140e74: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x140e74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x140e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x140e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140e7c: 0x24e72b00  addiu       $a3, $a3, 0x2B00
    ctx->pc = 0x140e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11008));
    // 0x140e80: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x140e80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140e84: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x140e84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_140e88:
    // 0x140e88: 0x2505000c  addiu       $a1, $t0, 0xC
    ctx->pc = 0x140e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x140e8c: 0x25020018  addiu       $v0, $t0, 0x18
    ctx->pc = 0x140e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
    // 0x140e90: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x140e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140e94: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x140e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x140e98: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x140e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140e9c: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x140e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x140ea0: 0x25020024  addiu       $v0, $t0, 0x24
    ctx->pc = 0x140ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x140ea4: 0xace5000c  sw          $a1, 0xC($a3)
    ctx->pc = 0x140ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
    // 0x140ea8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x140ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140eac: 0xace20018  sw          $v0, 0x18($a3)
    ctx->pc = 0x140eacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
    // 0x140eb0: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x140eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x140eb4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x140eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140eb8: 0x2502003c  addiu       $v0, $t0, 0x3C
    ctx->pc = 0x140eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 60));
    // 0x140ebc: 0xace50024  sw          $a1, 0x24($a3)
    ctx->pc = 0x140ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 5));
    // 0x140ec0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x140ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140ec4: 0xace20030  sw          $v0, 0x30($a3)
    ctx->pc = 0x140ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 2));
    // 0x140ec8: 0x25020048  addiu       $v0, $t0, 0x48
    ctx->pc = 0x140ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
    // 0x140ecc: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x140eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140ed0: 0x25020054  addiu       $v0, $t0, 0x54
    ctx->pc = 0x140ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 84));
    // 0x140ed4: 0xace5003c  sw          $a1, 0x3C($a3)
    ctx->pc = 0x140ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 5));
    // 0x140ed8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x140ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140edc: 0x25080060  addiu       $t0, $t0, 0x60
    ctx->pc = 0x140edcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
    // 0x140ee0: 0xace20048  sw          $v0, 0x48($a3)
    ctx->pc = 0x140ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 2));
    // 0x140ee4: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x140ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x140ee8: 0xace20054  sw          $v0, 0x54($a3)
    ctx->pc = 0x140ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 84), GPR_U32(ctx, 2));
    // 0x140eec: 0x288205f7  slti        $v0, $a0, 0x5F7
    ctx->pc = 0x140eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1527) ? 1 : 0);
    // 0x140ef0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x140EF0u;
    {
        const bool branch_taken_0x140ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x140EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140EF0u;
        // 0x140ef4: 0x24e70060  addiu       $a3, $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ef0) {
            ctx->pc = 0x140E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140e88;
        }
    }
    ctx->pc = 0x140EF8u;
    // 0x140ef8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x140ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x140efc: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x140efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x140f00: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x140f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x140f04: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x140f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x140f08: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x140f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x140f0c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x140f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x140f10: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x140f10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x140f14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x140f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x140f18: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x140f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140f1c: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x140f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x140f20: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x140f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x140f24: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x140f24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x140f28: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x140f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x140f2c: 0x24860003  addiu       $a2, $a0, 0x3
    ctx->pc = 0x140f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x140f30: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x140f30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x140f34: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x140f34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x140f38: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x140f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x140f3c: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x140f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x140f40: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x140f40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x140f44: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x140f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x140f48: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x140f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140f4c: 0x24860004  addiu       $a2, $a0, 0x4
    ctx->pc = 0x140f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x140f50: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x140f50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
    // 0x140f54: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x140f54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x140f58: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x140f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x140f5c: 0x24860005  addiu       $a2, $a0, 0x5
    ctx->pc = 0x140f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x140f60: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x140f60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x140f64: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x140f64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x140f68: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x140f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x140f6c: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x140f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x140f70: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x140f70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x140f74: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x140f74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
    // 0x140f78: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x140f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140f7c: 0xac450030  sw          $a1, 0x30($v0)
    ctx->pc = 0x140f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 5));
    // 0x140f80: 0x24870006  addiu       $a3, $a0, 0x6
    ctx->pc = 0x140f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x140f84: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x140f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x140f88: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x140f88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x140f8c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x140f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x140f90: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x140f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x140f94: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x140f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x140f98: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x140f98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x140f9c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x140f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x140fa0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x140fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140fa4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x140fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140fa8: 0xac46003c  sw          $a2, 0x3C($v0)
    ctx->pc = 0x140fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 6));
    // 0x140fac: 0xac450048  sw          $a1, 0x48($v0)
    ctx->pc = 0x140facu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 5));
    // 0x140fb0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x140fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x140fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140fb8: 0xac837300  sw          $v1, 0x7300($a0)
    ctx->pc = 0x140fb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4E7300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7300u, _value); } while (0);
label_140fbc:
    // 0x140fbc: 0xac604804  sw          $zero, 0x4804($v1)
    ctx->pc = 0x140fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18436), GPR_U32(ctx, 0));
    // 0x140fc0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x140fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x140fc4: 0xac604808  sw          $zero, 0x4808($v1)
    ctx->pc = 0x140fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18440), GPR_U32(ctx, 0));
    // 0x140fc8: 0x28a20080  slti        $v0, $a1, 0x80
    ctx->pc = 0x140fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x140fcc: 0xac60480c  sw          $zero, 0x480C($v1)
    ctx->pc = 0x140fccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18444), GPR_U32(ctx, 0));
    // 0x140fd0: 0xac604810  sw          $zero, 0x4810($v1)
    ctx->pc = 0x140fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18448), GPR_U32(ctx, 0));
    // 0x140fd4: 0xac604814  sw          $zero, 0x4814($v1)
    ctx->pc = 0x140fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18452), GPR_U32(ctx, 0));
    // 0x140fd8: 0xac604818  sw          $zero, 0x4818($v1)
    ctx->pc = 0x140fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18456), GPR_U32(ctx, 0));
    // 0x140fdc: 0xac60481c  sw          $zero, 0x481C($v1)
    ctx->pc = 0x140fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18460), GPR_U32(ctx, 0));
    // 0x140fe0: 0xac604820  sw          $zero, 0x4820($v1)
    ctx->pc = 0x140fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18464), GPR_U32(ctx, 0));
    // 0x140fe4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x140FE4u;
    {
        const bool branch_taken_0x140fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x140FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FE4u;
        // 0x140fe8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140fe4) {
            ctx->pc = 0x140FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140fbc;
        }
    }
    ctx->pc = 0x140FECu;
    // 0x140fec: 0x3c11004e  lui         $s1, 0x4E
    ctx->pc = 0x140fecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)78 << 16));
    // 0x140ff0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x140ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140ff4: 0x26317508  addiu       $s1, $s1, 0x7508
    ctx->pc = 0x140ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29960));
label_140ff8:
    // 0x140ff8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x140ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140ffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x140ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141000: 0xc049900  jal         func_126400
    ctx->pc = 0x141000u;
    SET_GPR_U32(ctx, 31, 0x141008u);
    ctx->pc = 0x141004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141000u;
    // 0x141004: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x141000u, 0x141008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141008u;
label_141008:
    // 0x141008: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x141008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14100c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x14100cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x141010: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x141010u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x141014: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x141014u;
    {
        const bool branch_taken_0x141014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x141018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141014u;
        // 0x141018: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141014) {
            ctx->pc = 0x140FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140ff8;
        }
    }
    ctx->pc = 0x14101Cu;
    // 0x14101c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14101cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x141020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141028: 0x3e00008  jr          $ra
    ctx->pc = 0x141028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141028u;
        // 0x14102c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141030u;
}
